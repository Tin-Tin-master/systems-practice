#include <algorithm>
#include <cstdlib>
#include <iostream>
#include <limits>
#include <optional>
#include <sstream>
#include <stdexcept>
#include <string>
#include <utility>

#if defined(__unix__) || defined(__APPLE__)
#include <unistd.h>
#endif

class BinaryNumber {
    long long d;    // Տասական արժեքը
    std::string b;  // Նույն թվի երկուական գրառումը

    std::string magnitude() const {
        return d < 0 ? b.substr(1) : b;
    }

    static std::string addMagnitudes(const std::string& a, const std::string& b) {
        std::size_t i = a.size(), j = b.size();
        std::string result;
        int carry = 0;

        while (i > 0 || j > 0 || carry != 0) {
            int sum = carry;
            if (i > 0) sum += a[--i] - '0';
            if (j > 0) sum += b[--j] - '0';
            result.push_back(static_cast<char>('0' + sum % 2));
            carry = sum / 2;
        }
        std::reverse(result.begin(), result.end());
        return result;
    }

    // Հաշվում է a - b՝ պայմանով, որ a >= b, և երկուսն էլ ոչ բացասական են։
    static std::string subtractMagnitudes(const std::string& a, const std::string& b) {
        std::size_t i = a.size(), j = b.size();
        std::string result;
        int borrow = 0;

        while (i > 0) {
            int digit = (a[--i] - '0') - borrow;
            if (j > 0) digit -= b[--j] - '0';
            borrow = (digit < 0);
            if (borrow) digit += 2;
            result.push_back(static_cast<char>('0' + digit));
        }
        while (result.size() > 1 && result.back() == '0') result.pop_back();
        std::reverse(result.begin(), result.end());
        return result;
    }

    // Հանման ժամանակ երկրորդ գումարելիի նշանը շրջվում է։
    std::string signedSum(const BinaryNumber& other, bool otherNegative) const {
        std::string left = magnitude(), right = other.magnitude();
        bool negative = d < 0;
        std::string result;

        if (negative == otherNegative) {
            result = addMagnitudes(left, right);
        } else {
            if (left.size() < right.size() ||
                (left.size() == right.size() && left < right)) {
                std::swap(left, right);
                negative = otherNegative;
            }
            result = subtractMagnitudes(left, right);
        }
        return negative && result != "0" ? "-" + result : result;
    }

public:
    explicit BinaryNumber(long long value = 0)
        : d(value), b(decimalToBinary(value)) {}

    explicit BinaryNumber(const std::string& bits)
        : BinaryNumber(binaryToDecimal(bits)) {}

    long long decimal() const { return d; }
    const std::string& binary() const { return b; }

    static std::string decimalToBinary(long long value) {
        bool negative = value < 0;
        std::string bits;
        do {
            bits.push_back(value % 2 == 0 ? '0' : '1');
            value /= 2;
        } while (value != 0);
        if (negative) bits.push_back('-');
        std::reverse(bits.begin(), bits.end());
        return bits;
    }

    static long long binaryToDecimal(const std::string& bits) {
        bool negative = !bits.empty() && bits.front() == '-';
        std::size_t i = negative ? 1 : 0;
        if (i == bits.size()) throw std::invalid_argument("Երկուական թվանշան չկա։");

        long long value = 0;
        const long long limit = negative ? std::numeric_limits<long long>::min()
                                         : std::numeric_limits<long long>::max();
        for (; i < bits.size(); ++i) {
            if (bits[i] != '0' && bits[i] != '1')
                throw std::invalid_argument("Երկուական թվի թվանշանները 0 և 1 են։");
            int digit = bits[i] - '0';
            if (negative) digit = -digit;
            if ((!negative && value > (limit - digit) / 2) ||
                (negative && value < (limit - digit) / 2))
                throw std::out_of_range("Թիվը դուրս է long long-ի սահմաններից։");
            value = value * 2 + digit;
        }
        return value;
    }

    std::string add(const BinaryNumber& other) const {
        return signedSum(other, other.d < 0);
    }

    std::string subtract(const BinaryNumber& other) const {
        return signedSum(other, other.d > 0);
    }

    std::string multiply(const BinaryNumber& other) const {
        if (d == 0 || other.d == 0) return "0";
        std::string row = magnitude(), multiplier = other.magnitude();
        std::string product = "0";
        for (std::size_t i = multiplier.size(); i > 0; --i) {
            if (multiplier[i - 1] == '1') product = addMagnitudes(product, row);
            row.push_back('0');  // Մեկ կարգով ձախ տեղաշարժ՝ բազմապատկում 2-ով։
        }
        return (d < 0) != (other.d < 0) ? "-" + product : product;
    }
};

namespace {
// Արդյունքը կարող է ավելի մեծ լինել, քան long long-ը։ Ամեն բիթի համար
// տասական գրառումը կրկնապատկում ենք և գումարում տվյալ բիթը։
std::string decimalResult(const std::string& bits) {
    const bool negative = bits.front() == '-';
    std::string digits = "0";  // Փոքր կարգից դեպի մեծը։
    for (std::size_t i = negative ? 1 : 0; i < bits.size(); ++i) {
        int carry = bits[i] - '0';
        for (char& digit : digits) {
            int value = 2 * (digit - '0') + carry;
            digit = static_cast<char>('0' + value % 10);
            carry = value / 10;
        }
        if (carry) digits.push_back(static_cast<char>('0' + carry));
    }
    if (negative) digits.push_back('-');
    std::reverse(digits.begin(), digits.end());
    return digits;
}

bool canRedraw() {
#if defined(__unix__) || defined(__APPLE__)
    const char* term = std::getenv("TERM");
    return isatty(STDIN_FILENO) && isatty(STDOUT_FILENO) &&
           (!term || std::string(term) != "dumb");
#else
    return false;
#endif
}

const bool live = canRedraw();
const bool color = live && !std::getenv("NO_COLOR");
const char* accent = color ? "\033[1;36m" : "";
const char* success = color ? "\033[1;32m" : "";
const char* warning = color ? "\033[1;33m" : "";
const char* reset = color ? "\033[0m" : "";

struct Calculator {
    int inputBase = 0;
    int outputBase = 0;
    std::optional<std::pair<BinaryNumber, BinaryNumber>> numbers;
};

const char* baseName(int base) {
    return base == 2 ? "Երկուական (2)" : "Տասական (10)";
}

int parseBase(const std::string& line) {
    if (line == "2") return 2;
    if (line == "10") return 10;
    throw std::invalid_argument("Ընտրիր 2՝ երկուական, կամ 10՝ տասական։");
}

BinaryNumber parseNumber(const std::string& token, int base) {
    if (base == 2) return BinaryNumber(token);
    const auto firstDigit = token.find_first_of("+-") == 0 ? 1u : 0u;
    if (firstDigit == token.size() ||
        token.find_first_not_of("0123456789", firstDigit) != std::string::npos)
        throw std::invalid_argument("Սպասվում է տասական ամբողջ թիվ։");
    return BinaryNumber(std::stoll(token));
}

std::pair<BinaryNumber, BinaryNumber> parsePair(const std::string& line, int base) {
    std::istringstream input(line);
    std::string a, b, extra;
    if (!(input >> a >> b) || input >> extra)
        throw std::invalid_argument("Գրիր երկու թիվ՝ իրարից բացատով բաժանած։");
    return {parseNumber(a, base), parseNumber(b, base)};
}

std::string formatValue(const std::string& bits, int base) {
    return base == 2 ? bits : decimalResult(bits);
}

void draw(const Calculator& state, const std::string& error) {
    std::ostringstream screen;
    if (live) screen << "\033[H\033[2J";
    if (live || (state.inputBase == 0 && error.empty())) {
        screen << accent << "  ◈  Երկուական հաշվիչ" << reset << "     q՝ ելք\n"
               << "  ──────────────────────────────────\n";
    }

    if (live && state.inputBase != 0)
        screen << "  Մուտք   " << baseName(state.inputBase) << '\n';
    if (live && state.numbers) {
        const auto& [a, b] = *state.numbers;
        screen << "  Թվեր    " << formatValue(a.binary(), state.inputBase)
               << "   " << formatValue(b.binary(), state.inputBase) << '\n';
    }

    if (state.outputBase != 0) {
        const auto& [a, b] = *state.numbers;
        screen << '\n' << success << "  Արդյունքներ" << reset
               << "  ·  " << baseName(state.outputBase) << "\n\n";
        auto row = [&](const char* label, const std::string& bits) {
            screen << "  " << label << "  =  " << formatValue(bits, state.outputBase) << '\n';
        };
        row("A    ", a.binary());
        row("B    ", b.binary());
        row("A + B", a.add(b));
        row("A − B", a.subtract(b));
        row("A × B", a.multiply(b));
    }

    if (!error.empty()) screen << '\n' << warning << "  ! " << reset << error << '\n';
    screen << '\n';
    if (state.inputBase == 0) {
        screen << "  Ո՞ր համակարգով ես մուտքագրելու թվերը։\n  2՝ երկուական   10՝ տասական";
    } else if (!state.numbers) {
        screen << "  Մուտքագրիր A և B թվերը մեկ տողում՝ բացատով։\n  Օրինակ՝ "
               << (state.inputBase == 2 ? "1011 110" : "11 6");
    } else if (state.outputBase == 0) {
        screen << "  Ո՞ր համակարգով տպեմ արդյունքները։\n  2՝ երկուական   10՝ տասական";
    } else {
        screen << "  2 կամ 10՝ փոխել արդյունքի համակարգը   Enter՝ նոր թվեր";
    }
    screen << '\n' << accent << "  › " << reset;
    std::cout << screen.str() << std::flush;
}
}  // namespace

int main() {
    Calculator state;
    std::string line, error;
    while (true) {
        draw(state, error);
        if (!std::getline(std::cin, line)) break;
        const auto first = line.find_first_not_of(" \t\r");
        const auto last = line.find_last_not_of(" \t\r");
        line = first == std::string::npos ? "" : line.substr(first, last - first + 1);
        if (line == "q" || line == "Q") break;
        error.clear();
        try {
            if (state.inputBase == 0) {
                state.inputBase = parseBase(line);
            } else if (!state.numbers) {
                state.numbers = parsePair(line, state.inputBase);
            } else if (state.outputBase != 0 && line.empty()) {
                state = Calculator{};
            } else {
                state.outputBase = parseBase(line);
            }
        } catch (const std::invalid_argument& e) {
            error = e.what();
        } catch (const std::out_of_range&) {
            error = "Յուրաքանչյուր մուտքային թիվ պետք է լինի " +
                    std::to_string(std::numeric_limits<long long>::min()) + " … " +
                    std::to_string(std::numeric_limits<long long>::max()) + " միջակայքում (տասական)։";
        }
    }
    std::cout << '\n';
}

