#include <iostream>
#include <iomanip>
#include <cmath>
#include <array>
#include <stdexcept>

class Trapezoid {
private:
    double a, b;
    double c;
    double alpha;

    double radians() const {
        return alpha * (std::acos(-1.0) / 180.0);
    }

public:
    Trapezoid(double a, double b, double c, double alpha)
        : a(a), b(b), c(c), alpha(alpha) {

        if (!std::isfinite(a) || !std::isfinite(b) ||
            !std::isfinite(c) || !std::isfinite(alpha)) {
            throw std::invalid_argument(
                "Բոլոր տվյալները պետք է լինեն վերջավոր թվեր։"
            );
        }

        if (a <= 0 || b <= 0 || c <= 0) {
            throw std::invalid_argument(
                "Երկարությունները պետք է լինեն դրական։"
            );
        }

        if (a == b) {
            throw std::invalid_argument(
                "Սեղանի հիմքերը պետք է լինեն տարբեր։"
            );
        }

        if (alpha <= 0 || alpha >= 180) {
            throw std::invalid_argument(
                "Անկյունը պետք է լինի 0-ից մեծ և 180-ից փոքր։"
            );
        }
    }

    double fourthSide() const {
        double x = a - b - c * std::cos(radians());
        return std::hypot(x, height());
    }

    std::array<double, 4> angles() const {
        double x = a - b - c * std::cos(radians());

        double beta = std::atan2(height(), x)
                      * (180.0 / std::acos(-1.0));

        return {alpha, beta, 180.0 - beta, 180.0 - alpha};
    }

    double height() const {
        return c * std::sin(radians());
    }

    double area() const {
        return (a / 2.0 + b / 2.0) * height();
    }
};

int main() {
    double a, b, c, alpha;

    std::cout << "Մուտքագրիր երկու հիմքերը, սրունքը և անկյունը\n";
    std::cout << "a b c alpha: ";

    if (!(std::cin >> a >> b >> c >> alpha)) {
        std::cerr << "Սխալ․ անհրաժեշտ է մուտքագրել չորս թիվ։\n";
        return 1;
    }

    try {
        Trapezoid t(a, b, c, alpha);

        std::cout << std::fixed << std::setprecision(4);

        std::cout << "\nՉորրորդ կողմը՝ "
                  << t.fourthSide() << '\n';

        auto angleValues = t.angles();

        std::cout << "Անկյունները՝\n";
        std::cout << "A = " << angleValues[0] << " աստիճան\n";
        std::cout << "B = " << angleValues[1] << " աստիճան\n";
        std::cout << "C = " << angleValues[2] << " աստիճան\n";
        std::cout << "D = " << angleValues[3] << " աստիճան\n";

        std::cout << "Բարձրությունը՝ " << t.height() << '\n';
        std::cout << "Մակերեսը՝ " << t.area() << '\n';
    }
    catch (const std::exception& error) {
        std::cerr << "Սխալ․ " << error.what() << '\n';
        return 1;
    }

    return 0;
}
