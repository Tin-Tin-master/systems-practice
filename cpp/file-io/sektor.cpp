#include <iostream>
#include <fstream>
#include <vector>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    int m;
    cout << "Mutqagreq m tivy --> ";
    cin >> m;

    srand(time(0));

    vector<vector<int>> matrix(m, vector<int>(m));
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < m; j++) {
            matrix[i][j] = rand() % 37 - 7;
        }
    }

    ofstream fout("mat9.txt");
    if (!fout) {
        cout << "Chexav, noric pordeq" << endl;
        return 1;
    }

    fout << m << endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < m; j++) {
            fout << matrix[i][j] << (j == m - 1 ? "" : " ");
        }
        fout << endl;
    }
    fout.close();

    cout << "\nMatricy hajoxutyamb grancvec mat9.txt faylum:\n";
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < m; j++) {
            cout << matrix[i][j] << "\t";
        }
        cout << endl;
    }

    return 0;
}
