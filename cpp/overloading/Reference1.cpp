#include <iostream>

int add(int x, int y) {
    return x + y;
}

double add(double x, double y) {
    return x + y;
}

int main() {
    std :: cout << add(5 , 7) << '\n';
    std :: cout << add (5.1, 7.9) << std :: endl;
    return 0;
}