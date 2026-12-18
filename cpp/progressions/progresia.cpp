#include <iostream>
#include <cmath>

class ArithmeticProgression {
private:
    double a1, d;

public:
    ArithmeticProgression(double first, double difference) {
        a1 = first;
        d = difference;
    }

    double sum(int n) const {
        return n * (2 * a1 + (n - 1) * d) / 2.0;
    }

    long long memberNumber(double x) const {
        const double eps = 1e-9;

        if (d == 0) {
            if (std::abs(x - a1) < eps)
                return 0;

            return -1;
        }

        double k = (x - a1) / d;

        if (k < -eps || std::abs(k - std::round(k)) >= eps)
            return -1;

        return std::llround(k) + 1;
    }
};

int main() {
    double a1, d;

    std::cout << "Mutqagreq a1 ev d: ";
    std::cin >> a1 >> d;

    ArithmeticProgression progression(a1, d);

    int choice;
    std::cout << "1. Hashvel arajin n andamneri gumary\n";
    std::cout << "2. Stugel x-y ev gtnel andami hamary\n";
    std::cout << "Yntrutyun: ";
    std::cin >> choice;

    if (choice == 1) {
        int n;

        std::cout << "Mutqagreq n: ";
        std::cin >> n;

        if (n <= 0)
            std::cout << "n-y petq e lini drakan\n";
        else
            std::cout << "Gumary = " << progression.sum(n) << '\n';
    }
    else if (choice == 2) {
        double x;

        std::cout << "Mutqagreq x: ";
        std::cin >> x;

        long long number = progression.memberNumber(x);

        if (number == -1)
            std::cout << "x-y progresiayi andam che\n";
        else if (number == 0)
            std::cout << "x-y progresiayi bolor andamneri arjeqn e\n";
        else
            std::cout << "x-y progresiayi andam e. Hamary: "
                      << number << '\n';
    }
    else {
        std::cout << "Sxal yntrutyun\n";
    }

    return 0;
}
