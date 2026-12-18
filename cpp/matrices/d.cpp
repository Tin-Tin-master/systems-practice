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

    int sum = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            sum += a[i][j];
        }
    }

    cout << "\nMijin = " << fixed << setprecision(2)
         << (float)sum / ((n*n - n) / 2);

    return 0;
}
