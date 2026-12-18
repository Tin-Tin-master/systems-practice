#include <iostream>
#include <cmath>

class Triangle {
private:
    double a, b, alpha;
    double area;
    bool isRight;
    double hypotenuse;

    static constexpr double EPS = 1e-6;

    void compute() {
        double alphaRad = alpha * M_PI / 180.0;
        double cosAlpha = std::cos(alphaRad);

        isRight = false;
        hypotenuse = 0;
        area = 0;

        if (std::fabs(alpha - 90.0) < EPS) {
            isRight = true;
            hypotenuse = std::sqrt(a * a + b * b);
        } else if (std::fabs(cosAlpha - a / b) < EPS) {
            isRight = true;
            hypotenuse = b;
        } else if (std::fabs(cosAlpha - b / a) < EPS) {
            isRight = true;
            hypotenuse = a;
        } else {
            area = 0.5 * a * b * std::sin(alphaRad);
        }
    }

public:
    Triangle(double a_, double b_, double alpha_)
        : a(a_), b(b_), alpha(alpha_), area(0), isRight(false), hypotenuse(0) {
        compute();
    }

    bool isRightTriangle() const {
        return isRight;
    }

    double getArea() const {
        return area;
    }

    double getHypotenuse() const {
        return hypotenuse;
    }

    void printResult() const {
        if (isRight) {
            std::cout << "Ուղղանկյուն եռանկյուն է.\n";
            std::cout << "Ներքնաձիգը՝ " << getHypotenuse() << "\n";
        } else {
            std::cout << "Ուղղանկյուն չէ.\n";
            std::cout << "Մակերեսը՝ " << area << "\n";
        }
    }
};

int main() {
    double a, b, alpha;
    if (!(std::cin >> a >> b >> alpha) || a <= 0 || b <= 0 || alpha <= 0 || alpha >= 180) {
        return 1;
    }

    Triangle t(a, b, alpha);
    t.printResult();

    return 0;
}
