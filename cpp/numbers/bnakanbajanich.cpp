#include <iostream>
#include <vector>

using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long n;
    if (!(cin >> n) || n <= 0) return 0;

    vector<long long> small_divs;
    vector<long long> large_divs;

    small_divs.reserve(128);
    large_divs.reserve(128);

    long long i = 1;
    for (; i * i < n; ++i) {
        if (n % i == 0) {
            small_divs.push_back(i);
            large_divs.push_back(n / i);
        }
    }

    if (i * i == n) {
        small_divs.push_back(i);
    }

    vector<long long> result = std::move(small_divs);
    result.reserve(result.size() + large_divs.size());

    for (auto it = large_divs.rbegin(); it != large_divs.rend(); ++it) {
        result.push_back(*it);
    }

    for (size_t j = 0; j < result.size(); ++j) {
        cout << result[j] << (j + 1 == result.size() ? "" : " ");
    }
    cout << "\n";

    return 0;
}
