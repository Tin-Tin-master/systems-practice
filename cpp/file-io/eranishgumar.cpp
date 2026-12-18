#include <iostream>
#include <fstream>

using namespace std;

int main() {
    ifstream file("nnn.txt");
    long long n;
    if (!(file >> n)) {
        cout << "Chajoxvec kardal file" << endl;
        return 1;
    }
    file.close();

    long long start = 1;
    for (int i = 1; i < n; ++i) {
        start *= 10;
    }
    long long end = start * 10 - 1;

    long long count_total = end - start + 1;
    long long sum_total = (start + end) * count_total / 2;

    long long first = ((start + n - 1) / n) * n;
    long long last = (end / n) * n;            

    long long sum_mult = 0;
    if (first <= last) {
        long long count_mult = (last - first) / n + 1;
        sum_mult = (first + last) * count_mult / 2;
    }

    long long result = sum_total - sum_mult;

    cout << "Gumary = " << result << endl;

    return 0;
}
