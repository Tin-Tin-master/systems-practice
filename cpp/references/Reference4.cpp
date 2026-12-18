#include <iostream>

int main() {
    int x;
    std :: cout << "Mutqagreq tivy " << '\n';
    if (!(std :: cin >> x)) return 1;

    int y = x;
    int &r = x;
    y = 10;
    r = 9;

    std :: cout << x <<' ' <<  y << ' ' << r << std :: endl;
    return 0;
}
