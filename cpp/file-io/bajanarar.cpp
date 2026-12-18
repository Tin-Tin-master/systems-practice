#include <iostream>
#include <fstream>

using namespace std;

void print128(__int128_t x) {
    if (x == 0) {
        cout << 0 << "\n";
        return;
    }
    string s = "";
    while (x > 0) {
        s += (char)('0' + (x % 10));
        x /= 10;
    }
    for (int i = s.length() - 1; i >= 0; i--) {
        cout << s[i];
    }
    cout << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    ifstream fin("baj.txt");
    if (!fin) {
        cout << "Ֆայլը չբացվեց:\n";
        return 0;
    }

    unsigned long long n;
    fin >> n;
    fin.close();

    cout << "Կարդացված n = " << n << endl;
    cout << "Բաժանարարների գումարը = ";

    __int128_t temp = n;
    __int128_t sum = 1;

    if (temp % 2 == 0) {
        __int128_t current_term = 1;
        __int128_t power = 1;
        while (temp % 2 == 0) {
            power *= 2;
            current_term += power;
            temp /= 2;
        }
        sum *= current_term;
    }

    for (long long i = 3; (__int128_t)i * i <= temp; i += 2) {
        if (temp % i == 0) {
            __int128_t current_term = 1;
            __int128_t power = 1;
            while (temp % i == 0) {
                power *= i;
                current_term += power;
                temp /= i;
            }
            sum *= current_term;
        }
    }

    if (temp > 1) {
        sum *= (1 + temp);
    }

    print128(sum);

    return 0;
}
