#include <iostream>
#include <vector>
#include <numeric> 

int main() {
    int n;
    std::cout << "Մուտքագրեք թվերի քանակը (N): ";
    std::cin >> n;

    if (n <= 2) {
        std::cout << "Պետք է ավելացնել: 0" << std::endl;
        return 0;
    }

    std::vector<int> arr(n);
    std::cout << "Մուտքագրեք " << n << " թվերը (աճման կարգով): ";
    for (int i = 0; i < n; ++i) {
        std::cin >> arr[i];
    }

    int d = arr[1] - arr[0];
    for (int i = 2; i < n; ++i) {
        d = std::gcd(d, arr[i] - arr[i - 1]);
    }

    if (d == 0) {
        std::cout << "Պետք է ավելացնել: 0" << std::endl;
        return 0;
    }

    int total_needed = (arr[n - 1] - arr[0]) / d + 1;
    int ans = total_needed - n;

    std::cout << "Պետք է ավելացնել: " << ans << std::endl;

    return 0;
}
