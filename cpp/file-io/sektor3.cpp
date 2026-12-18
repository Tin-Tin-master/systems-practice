#include <iostream>
#include <fstream>
#include <vector>

using namespace std;

int main() {
    ifstream fin("mat9.txt");
    if (!fin) {
        cerr << "Chkaroxaca bacel mat9.txt fayly" << endl;
        return 1;
    }

    int m;
    fin >> m;

    vector<vector<int>> matrix(m, vector<int>(m));
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < m; j++) {
            fin >> matrix[i][j];
        }
    }
    fin.close();

    bool found = false;
    int min_val = 0;

    for (int i = 0; i < m; i++) {
        int start_j = max(i + 1, m - i);

        for (int j = start_j; j < m; j++) {
            if (!found) {
                min_val = matrix[i][j];
                found = true;
            } else if (matrix[i][j] < min_val) {
                min_val = matrix[i][j];
            }
        }
    }

    if (found) {
        cout << "2-rd sektori poqraguyn tarry = " << min_val << endl;
    } else {
        cout << "Tvayl maticum chka 2 sektor" << endl;
    }

    return 0;
}
