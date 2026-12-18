#include <iostream>
#include <iomanip>
#include <cmath>
#include <stdexcept>

class Cone {
private:
    double r;
    double h;

public:
    Cone(double r, double h) : r(r), h(h) {
        if (!std::isfinite(r) || !std::isfinite(h) ||
            r <= 0 || h <= 0) {
            throw std::invalid_argument(
                "Շառավիղը և բարձրությունը պետք է լինեն դրական, վերջավոր թվեր։"
            );
        }
    }

    double generatrix() const {
        return std::hypot(r, h);
    }

    double baseArea() const {
        return std::acos(-1.0) * r * r;
    }

    double lateralArea() const {
        return std::acos(-1.0) * r * generatrix();
    }

    double angleWithBase() const {
        return std::atan2(h, r) * (180.0 / std::acos(-1.0));
    }
};

int main() {
    double r, h;

    std::cout << "Մուտքագրիր հիմքի շառավիղը և բարձրությունը՝ r h: ";

    if (!(std::cin >> r >> h)) {
        std::cerr << "Սխալ․ անհրաժեշտ է մուտքագրել երկու թիվ։\n";
        return 1;
    }

    try {
        Cone cone(r, h);

        std::cout << std::fixed << std::setprecision(4);

        std::cout << "Ծնորդը՝ "
                  << cone.generatrix() << '\n';

        std::cout << "Հիմքի մակերեսը՝ "
                  << cone.baseArea() << '\n';

        std::cout << "Կողմնային մակերեսը՝ "
                  << cone.lateralArea() << '\n';

        std::cout << "Ծնորդի և հիմքի կազմած անկյունը՝ "
                  << cone.angleWithBase() << " աստիճան\n";
    }
    catch (const std::exception& error) {
        std::cerr << "Սխալ․ " << error.what() << '\n';
        return 1;
    }

    return 0;
}
