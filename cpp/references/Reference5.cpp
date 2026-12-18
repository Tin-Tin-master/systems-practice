#include <iostream>

int main() {
    int x;
    std :: cout << "Mutqagreq tivy --> ";
    if (!(std :: cin >> x)) return 1;

    int &a = x;
    int &b = x;
    b = 4;
    std :: cout << '\n' << a << std :: endl;
    return 0;
}
