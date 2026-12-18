#include <iostream>
#include <vector>
#include <fstream>
#include <cstdlib>
#include <ctime>
#include <iomanip>

using namespace std;

int main() {
    int m, n;
    cout << "Mutqagreq matrici toxeri ev syuneri qanaknery ";
    cin >> m >> n;

    if (m <= 0 || n <= 0) {
        cout << "Sxal, m kam n chpetq e linen 0" << endl;
        return 1;
    }

    vector<vector<int>> mat(m, vector<int>(n));
    srand(static_cast<unsigned int>(time(0)));

    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            mat[i][j] = rand() % 51 - 5;
        }
    }

    ofstream fout("mat1.txt");
    if (!fout.is_open()) {
        cout << "Chelav bacel faylel" << endl;
        return 1;
    }

    fout << m << " " << n << endl;

    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            fout << setw(5) << mat[i][j];
        }
        fout << endl;
    }

    fout.close();

    cout << "Matricy grancvec mat1.txt faylum" << endl;

    return 0;
}
