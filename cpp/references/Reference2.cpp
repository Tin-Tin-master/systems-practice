#include <iostream>

void sum(int &a, int &b, long long &res) {
    res = static_cast<long long>(a) + b;
}

int main() {
    int num1, num2;
    long long result = 0;

    std :: cout << "Mutqagreq tvery" << '\n';
    if (!(std :: cin >> num1 >> num2)) return 1;

    sum(num1, num2, result);

    std :: cout << "Gumary --> " << result << std :: endl;

    return 0;
}
