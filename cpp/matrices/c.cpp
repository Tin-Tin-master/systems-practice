#include <iostream>
#include <vector>
#include <algorithm>
#include <random>
#include <iomanip>

int main() {
    int n, m;
    std::cout << "Մուտքագրեք մատրիցի չափսերը (տող N, սյուն M): ";
    std::cin >> n >> m;

    std::vector<std::vector<int>> matrix(n, std::vector<int>(m));

    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_int_distribution<int> dist(5, 36);

    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            matrix[i][j] = dist(gen);
        }
    }

    std::cout << "\nՍկզբնական (ռանդոմ) մատրիցը:\n";
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            std::cout << std::setw(3) << matrix[i][j] << " ";
        }
        std::cout << "\n";
    }

    int half = n / 2;
    int offset = (n + 1) / 2;

    for (int i = 0; i < half; ++i) {
        std::swap(matrix[i], matrix[i + offset]);
    }

    std::cout << "\nՁևափոխված մատրիցը:\n";
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < m; ++j) {
            std::cout << std::setw(3) << matrix[i][j] << " ";
        }
        std::cout << "\n";
    }

    return 0;
}
