#include <algorithm>
#include <cmath>
#include <iomanip>
#include <iostream>
#include <sstream>
#include <stdexcept>
#include <string>
#include <vector>

using namespace std;
using Real = long double;

const Real PI = acos(-1.0L);

struct StopInput {};
struct Back {};

struct Result {
    string name, formula, substitution;
    Real value;
    int power;
};

string number(Real x) {
    ostringstream out;
    out << setprecision(10) << defaultfloat << x;
    return out.str();
}

string getLine() {
    string s;
    if (!getline(cin, s))
        throw StopInput{};
    return s;
}

template <class T>
bool parse(const string& s, T& value) {
    istringstream in(s);
    string extra;
    return bool(in >> value) && !(in >> extra);
}

void border() {
    cout << "  +----------------------------------------------------------+\n";
}

void row(const string& s) {
    cout << "  | " << left << setw(56) << s << " |\n";
}

int menu(const string& title,
         const vector<string>& options,
         const string& zero = "Glkhavor menyu") {
    cout << '\n';
    border();
    row(title);
    border();

    for (size_t i = 0; i < options.size(); ++i)
        row(to_string(i + 1) + ". " + options[i]);

    row("0. " + zero);
    border();

    while (true) {
        cout << "  Yntreq [0-" << options.size() << "]: ";

        int choice;
        if (parse(getLine(), choice) &&
            choice >= 0 &&
            choice <= static_cast<int>(options.size()))
            return choice;

        cout << "  Skhal: mutqagreq menyui hamary.\n";
    }
}

int choose(const string& title, const vector<string>& options) {
    int choice = menu(title, options);

    if (choice == 0)
        throw Back{};

    return choice;
}

Real positive(const string& label, vector<string>& given) {
    while (true) {
        cout << "  " << label << " = ";
        string input = getLine();

        if (input == "b" || input == "B")
            throw Back{};

        Real x;
        if (parse(input, x) && isfinite(x) && x > 0) {
            given.push_back(label + " = " + number(x));
            return x;
        }

        cout << "  Skhal: petq e drakan tiv (orinak 3.5).\n";
    }
}

void solve(int shape) {
    vector<string> given, steps;
    vector<Result> results;

    auto ask = [&](const string& label) {
        return positive(label, given);
    };

    auto add = [&](string name, string formula, string expression,
                   Real value, int power = 1) {
        results.push_back({name, formula, expression, value, power});
    };

    auto check = [](Real x) {
        if (!isfinite(x) || x <= 0)
            throw domain_error(
                "Hashvarky chi texavorvum tvayin sahmannerum."
            );
    };

    auto step = [&](const string& formula, Real value) {
        check(value);
        steps.push_back(formula + " = " + number(value));
    };

    cout << "\n  Bolor erkarutyunnery tveq nuyn miavorov.\n"
         << "  Kotoraki hamar ogtagortseq ket. "
         << "Het veradarnalu hamar: b.\n";

    // 1. Qarakusi
    if (shape == 1) {
        int mode = choose("QARAKUSI | Inch e trvats", {
            "Koghm a", "Paragits P", "Makeres S"
        });

        Real x = ask(mode == 1 ? "a" : mode == 2 ? "P" : "S");
        Real a = mode == 1 ? x : mode == 2 ? x / 4 : sqrt(x);

        if (mode != 1)
            step(mode == 2 ? "a = P / 4" : "a = sqrt(S)", a);

        add("Koghm a", "", "a", a);

        add("Paragits P", "P = 4 * a",
            "4 * " + number(a), 4 * a);

        add("Makeres S", "S = a^2",
            number(a) + "^2", a * a, 2);
    }

    // 2. Ughghankyun
    else if (shape == 2) {
        int mode = choose("UGHGHANKYUN | Inch e trvats", {
            "Koghmer a, b",
            "Koghm a ev paragits P",
            "Koghm a ev makeres S"
        });

        Real a = ask("a"), b;

        if (mode == 1) {
            b = ask("b");
        } else if (mode == 2) {
            b = ask("P") / 2 - a;

            if (b <= 0)
                throw domain_error("Petq e P > 2 * a.");

            step("b = P / 2 - a", b);
        } else {
            b = ask("S") / a;
            step("b = S / a", b);
        }

        add("Koghm a", "", "a", a);
        add("Koghm b", "", "b", b);

        add("Paragits P", "P = 2 * (a + b)",
            "2 * (" + number(a) + " + " + number(b) + ")",
            2 * (a + b));

        add("Makeres S", "S = a * b",
            number(a) + " * " + number(b), a * b, 2);
    }

    // 3. Erankyuni
    else if (shape == 3) {
        int mode = choose("ERANKYUNI | Inch e trvats", {
            "Ereq koghm a, b, c",
            "Ughghankyun erankyuni. ejery a, b"
        });

        Real a = ask("a"), b = ask("b"), c;

        if (mode == 1) {
            c = ask("c");
        } else {
            c = hypot(a, b);
            step("c = sqrt(a^2 + b^2)", c);
        }

        vector<Real> sides{a, b, c};
        sort(sides.rbegin(), sides.rend());

        Real largest = sides[0];
        Real middle = sides[1];
        Real smallest = sides[2];

        if (largest - middle >= smallest)
            throw domain_error(
                "Ays koghmerov erankyuni goyutyun chuni."
            );

        // Heroni banadzevi tvayin kayun tarberaky.
        Real u = middle / largest;
        Real v = smallest / largest;

        Real area = mode == 2
            ? (a / 2) * b
            : (largest / 4 *
               sqrt((1 + (u + v)) * (v - (1 - u)))) *
              (largest *
               sqrt((v + (1 - u)) * (1 + (u - v))));

        Real p = a / 2 + b / 2 + c / 2;

        add("Koghm a", "", "a", a);
        add("Koghm b", "", "b", b);
        add("Koghm c", "", "c", c);

        add("Paragits P", "P = a + b + c",
            number(a) + " + " + number(b) + " + " + number(c),
            2 * p);

        if (mode == 2) {
            add("Makeres S", "S = a * b / 2",
                number(a) + " * " + number(b) + " / 2",
                area, 2);
        } else {
            add("Makeres S",
                "p = (a + b + c) / 2; "
                "S = sqrt(p*(p-a)*(p-b)*(p-c))",
                "p = " + number(p) + "; sqrt(" +
                number(p) + " * " + number(p - a) + " * " +
                number(p - b) + " * " + number(p - c) + ")",
                area, 2);
        }
    }

    // 4. Shrjan / 7. Gund
    else if (shape == 4 || shape == 7) {
        bool sphere = shape == 7;

        int mode = choose(
            sphere ? "GUND | Inch e trvats" : "SHRJAN | Inch e trvats",
            {
                "Sharavigh r",
                "Tramagits d",
                sphere ? "Makeres S" : "Shrjagtsi erkarutyun C",
                sphere ? "Tsaval V" : "Makeres S"
            }
        );

        Real x = ask(
            mode == 1 ? "r" :
            mode == 2 ? "d" :
            mode == 3 ? (sphere ? "S" : "C") :
                        (sphere ? "V" : "S")
        );

        Real r = x;

        if (mode == 2) {
            r = x / 2;
            step("r = d / 2", r);
        }

        if (mode == 3) {
            r = sphere ? sqrt(x / (4 * PI)) : x / (2 * PI);

            step(sphere
                ? "r = sqrt(S / (4*pi))"
                : "r = C / (2*pi)", r);
        }

        if (mode == 4) {
            r = sphere ? cbrt(x / PI * 0.75L) : sqrt(x / PI);

            step(sphere
                ? "r = cbrt(3*V / (4*pi))"
                : "r = sqrt(S / pi)", r);
        }

        add("Sharavigh r", "", "r", r);

        add("Tramagits d", "d = 2 * r",
            "2 * " + number(r), 2 * r);

        if (sphere) {
            add("Makeres S", "S = 4 * pi * r^2",
                "4 * pi * " + number(r) + "^2",
                4 * PI * r * r, 2);

            add("Tsaval V", "V = 4 * pi * r^3 / 3",
                "4 * pi * " + number(r) + "^3 / 3",
                (4 * PI / 3) * r * r * r, 3);
        } else {
            add("Shrjagtsi erkarutyun C", "C = 2 * pi * r",
                "2 * pi * " + number(r), 2 * PI * r);

            add("Makeres S", "S = pi * r^2",
                "pi * " + number(r) + "^2",
                PI * r * r, 2);
        }
    }

    // 5. Khoranard
    else if (shape == 5) {
        int mode = choose("KHORANARD | Inch e trvats", {
            "Koghm a", "Lriv makeres S", "Tsaval V"
        });

        Real x = ask(mode == 1 ? "a" : mode == 2 ? "S" : "V");

        Real a = mode == 1 ? x :
                 mode == 2 ? sqrt(x / 6) : cbrt(x);

        if (mode != 1)
            step(mode == 2 ? "a = sqrt(S / 6)" : "a = cbrt(V)", a);

        add("Koghm a", "", "a", a);

        add("Lriv makeres S", "S = 6 * a^2",
            "6 * " + number(a) + "^2", 6 * a * a, 2);

        add("Tsaval V", "V = a^3",
            number(a) + "^3", a * a * a, 3);
    }

    // 6. Glan
    else if (shape == 6) {
        int mode = choose("GLAN | Inch e trvats", {
            "Sharavigh r ev bardzrutyun h",
            "Sharavigh r ev tsaval V",
            "Sharavigh r ev lriv makeres S",
            "Bardzrutyun h ev tsaval V"
        });

        Real r, h;

        if (mode == 4) {
            h = ask("h");
            r = sqrt(ask("V") / h / PI);
            step("r = sqrt(V / (pi*h))", r);
        } else {
            r = ask("r");

            if (mode == 1) {
                h = ask("h");
            } else if (mode == 2) {
                h = ask("V") / r / r / PI;
                step("h = V / (pi*r^2)", h);
            } else {
                h = ask("S") / r / (2 * PI) - r;

                if (h <= 0)
                    throw domain_error("Petq e S > 2*pi*r^2.");

                step("h = S / (2*pi*r) - r", h);
            }
        }

        add("Sharavigh r", "", "r", r);
        add("Bardzrutyun h", "", "h", h);

        add("Himqi makeres", "S_base = pi * r^2",
            "pi * " + number(r) + "^2",
            PI * r * r, 2);

        add("Koghmnayin makeres", "S_side = 2 * pi * r * h",
            "2 * pi * " + number(r) + " * " + number(h),
            2 * PI * r * h, 2);

        add("Lriv makeres S", "S = 2 * pi * r * (r + h)",
            "2 * pi * " + number(r) +
            " * (" + number(r) + " + " + number(h) + ")",
            2 * PI * r * (r + h), 2);

        add("Tsaval V", "V = pi * r^2 * h",
            "pi * " + number(r) + "^2 * " + number(h),
            PI * r * r * h, 3);
    }

    vector<string> options;
    for (const auto& r : results)
        options.push_back(r.name);

    int choice = choose("INCH EQ UZUM GTNEL", options);
    const auto& answer = results[static_cast<size_t>(choice - 1)];

    check(answer.value);

    cout << '\n';
    border();
    row("LUTSUM EV PATASKHAN");
    border();

    cout << "  Trvats e:\n";
    for (const auto& item : given)
        cout << "    " << item << '\n';

    cout << "  Gtnel: " << answer.name << "\n\n  Lutsum:\n";

    for (const auto& s : steps)
        cout << "    " << s << '\n';

    if (!answer.formula.empty())
        cout << "    " << answer.formula << '\n';

    cout << "    " << answer.substitution
         << " = " << number(answer.value) << '\n';

    string unit =
        answer.power == 1 ? "miavor" :
        answer.power == 2 ? "qarakusi miavor" :
                            "khoranard miavor";

    cout << "\n  PATASKHAN: "
         << number(answer.value) << ' ' << unit << '\n';

    border();

    cout << "  Pi ~= " << number(PI)
         << "; ardyunqnery kloracvats en.\n"
         << "  Sharunakel: Enter...";

    getLine();
}

int main() {
    cout << "\n  GEOMETRY SOLVER | C++17\n"
         << "  Trvatsner -> yntrutyun -> banadzev -> pataskhan\n";

    try {
        while (true) {
            int shape = menu("GLKHAVOR MENYU", {
                "Qarakusi",
                "Ughghankyun",
                "Erankyuni",
                "Shrjan",
                "Khoranard",
                "Glan",
                "Gund"
            }, "Elq");

            if (shape == 0)
                break;

            try {
                solve(shape);
            } catch (const Back&) {
                // Veradardz glkhavor menyu.
            } catch (const domain_error& e) {
                cout << "\n  SKHAL: " << e.what()
                     << "\n  Porceq noric.\n";
            }
        }
    } catch (const StopInput&) {
        // Mutqi avarti depqum tsragiry pakvum e.
    }

    cout << "\n  Tsragirn avartvets.\n";
}
