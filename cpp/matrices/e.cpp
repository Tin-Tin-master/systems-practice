#include <iostream>
#include <ctime>
#include <iomanip>

using namespace std;

int main() {
    int n;
    cin >> n;

    int a[100][100];

    srand(time(0));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            a[i][j] = rand() % 241 - 120;
            cout << setw(5) << a[i][j];
        }
        cout << endl;
    }

//1
    int max = a[1][0];

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < i; j++) {
            if (a[i][j] > max)
                max = a[i][j];
        }
    }

//2
    int min = a[0][1];

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i][j] < min)
                min = a[i][j];
        }
    }

//3
    int sum = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (j > i && i + j < n - 1)
                sum += a[i][j];
        }
    }

    cout << "\nAmenamecy = " << max << endl;
    cout << "Amenapoqry = " << min << endl;
    cout << "Sektori gumary = " << sum << endl;

    return 0;
}
