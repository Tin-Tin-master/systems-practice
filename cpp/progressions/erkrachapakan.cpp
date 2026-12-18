#include <iostream>
#include <cmath>

class GeometricProgression {
private:
    double a1, q;

public:
    GeometricProgression(double first, double ratio) {
        a1 = first;
        q = ratio;
    }

    double sum(int n) const {
        if (a1 == 0)
            return 0;

        if (q == 1)
            return a1 * n;

        return a1 * (std::pow(q, n) - 1) / (q - 1);
    }

    long long memberNumber(double x) const {
        const double eps = 1e-9;

        if (x == a1)
            return 1;

        if (a1 == 0 || q == 1)
            return -1;

        if (q == 0)
            return x == 0 ? 2 : -1;

        if (q == -1)
            return x == -a1 ? 2 : -1;

        if (x == 0)
            return -1;

        double k = (std::log(std::abs(x))
                  - std::log(std::abs(a1)))
                  / std::log(std::abs(q));

        if (k < -eps ||
            std::abs(k - std::round(k)) >= eps)
            return -1;

        long long steps = std::llround(k);

        bool sameSign = (x > 0) == (a1 > 0);

        if (q > 0 && !sameSign)
            return -1;

        if (q < 0 && ((steps % 2 == 0) != sameSign))
            return -1;

        return steps + 1;
    }
};

int main() {
    double a1, q;

    std::cout << "Mutqagreq a1 ev q: ";
    std::cin >> a1 >> q;

    GeometricProgression progression(a1, q);
 
    if (q == 0 || q == 1 || a1 == 0) {
        std::cout << "Sxal mutq. q-n chi karogh linel 0 kam 1, "
        "isk b1-y՝ 0\n";
    return 0;
}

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
            std::cout << "Gumary = "
                      << progression.sum(n) << '\n';
    }
    else if (choice == 2) {
        double x;

        std::cout << "Mutqagreq x: ";
        std::cin >> x;

        long long number = progression.memberNumber(x);

        if (number == -1)
            std::cout << "x-y progresiayi andam che\n";
        else
            std::cout << "Andam e. Arajin handipman hamary: "
                      << number << '\n';
    }
    else {
        std::cout << "Sxal yntrutyun\n";
    }

    return 0;
}

