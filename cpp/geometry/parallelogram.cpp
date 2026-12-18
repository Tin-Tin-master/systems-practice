#include <algorithm>
#include <cmath>
#include <initializer_list>
#include <iostream>
#include <sstream>
#include <stdexcept>
#include <string>
#include <utility>

class Parallelogram {
private:
    double a, b, A;

    static long double toRadians(double degrees) {
        return degrees * (std::acos(-1.0L) / 180.0L);
    }

    long double sine() const {
        return std::sin(toRadians(std::min(A, 180.0 - A)));
    }

public:
    static bool validSide(double side) {
        return std::isfinite(side) && side > 0;
    }

    static bool validAngle(double degrees) {
        return degrees > 0 && degrees < 180;
    }

    Parallelogram(double sideA = 1, double sideB = 1, double degrees = 90)
        : a(validSide(sideA) ? sideA : 1),
          b(validSide(sideB) ? sideB : 1),
          A(validAngle(degrees) ? degrees : 90) {
        const auto [d1, d2] = diagonals();
        const auto [ha, hb] = heights();
        for (double result : {area(), perimeter(), d1, d2, ha, hb}) {
            if (!std::isfinite(result) || result <= 0)
                throw std::range_error("Sxal chaper\n");
        }
    }

    double area() const { return a * (b * sine()); }

    double perimeter() const { return 2 * (a + b); }
    
    std::pair<double, double> diagonals() const {
        const long double x = b * std::cos(toRadians(A));
        const long double y = b * sine();
        return {std::hypot(a + x, y), std::hypot(a - x, y)};
    }

    std::pair<double, double> heights() const {
        const long double sinA = sine();
        return {b * sinA, a * sinA};
    }

    double diagonal1() const { return diagonals().first; }
    double diagonal2() const { return diagonals().second; }
    double heightA() const { return heights().first; }
    double heightB() const { return heights().second; }
};

double readNumber(std::istringstream& line, const std::string& name) {
    std::string token;
    if (!(line >> token))
        throw std::invalid_argument("BAcakayum e " + name + " arjeqy");

    std::istringstream number(token);
    double value;
    if (!(number >> value) || !number.eof() || !std::isfinite(value))
        throw std::invalid_argument(name + " dashtum gri verjavor tiv");
    return value;
}

int main() {
    std::string input;
    while (true) {
        std::cout << "Mek toxov mutqagrir a, b, A --> ";
        if (!std::getline(std::cin, input))
            return 0;

        try {
            std::istringstream line(input);
            double a = readNumber(line, "a");
            if (!Parallelogram::validSide(a))
                throw std::invalid_argument("a koxmy petq e mec lini 0-ic");

            double b = readNumber(line, "b");
            if (!Parallelogram::validSide(b))
                throw std::invalid_argument("b koxmy petq e mec lini 0-ic");

            double A = readNumber(line, "A");
            if (!Parallelogram::validAngle(A))
                throw std::invalid_argument("A ankyuny petq e lini 0 < A < 180 mijakayqum");

            std::string extra;
            if (line >> extra)
                throw std::invalid_argument("Avelord tvyal el es mutqagrel");

            Parallelogram p(a, b, A);
            const auto [d1, d2] = p.diagonals();
            const auto [ha, hb] = p.heights();
            std::cout << "Makeres = " << p.area()
                      << "\nParagic = " << p.perimeter()
                      << "\nAnkyunagic՝ " << d1 << ", " << d2
                      << "\nBardzrutyun a koxmin = " << ha
                      << "\nBardzrutyun b koxmin = " << hb << '\n';
            return 0;
        } catch (const std::exception& error) {
            std::cout << "Sxal " << error.what() << '\n';
        }
    }
}


