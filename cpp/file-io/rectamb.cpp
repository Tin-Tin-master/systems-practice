#include <iostream>
#include <vector>
#include <fstream>

using namespace std;

int main() {
    ifstream fin("mat1.txt");
    if (!fin.is_open()) {
        cout << "Fayly chka, noric pordzel" << endl;
        return 1;
    }

    int m, n;
    fin >> m >> n;

    vector<vector<int>> mat(m, vector<int>(n));
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            fin >> mat[i][j];
        }
    }

    fin.close();

    bool found = false;
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            int current = mat[i][j];

            bool is_max_in_row = true;
            for (int k = 0; k < n; ++k) {
                if (mat[i][k] > current) {
                    is_max_in_row = false;
                    break;
                }
            }

            bool is_min_in_col = true;
            for (int k = 0; k < m; ++k) {
                if (mat[k][j] < current) {
                    is_min_in_col = false;
                    break;
                }
            }

            if (is_max_in_row && is_min_in_col) {
                cout << "Tambayin ket ka" << endl;
                cout << "Arjeqy " << current << endl;
                cout << "Toxy " << i << ", Syuny " << j << endl;
                found = true;
            }
        }
    }

    if (!found) {
        cout << "Ays matricum chka tambayin ket" << endl;
    }

    return 0;
}
