#include <iostream>

int main() {
    int arr[] = {1, 2, 3};

    int &r = arr[0];

    r = 10;

    std :: cout << "Zangvacy hetevyaln e " << '\n';
    for (int i = 0; i < 3; ++i) {
        std :: cout << arr[i] << '\n';
    }
    std :: cout << std :: endl;

    return 0;
}
