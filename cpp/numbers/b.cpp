#include <iostream>

int gcd(int a, int b) {
    while (b != 0) {
        int temp = a % b;
        a = b;
        b = temp;
    }
    return a;
    }

int main() {
    int a, b;
    std::cout << "Մուտքագրեք երկու թիվ: ";
    std::cin >> a >> b;

    std::cout << "ԱՄԵԲ(" << a << ", " << b << ") = " << gcd(a, b) << std::endl;

    return 0;
}
