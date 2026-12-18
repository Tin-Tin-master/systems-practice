#include <iostream>
#include <fstream>
#include <vector>

using namespace std;

int main() {
    ifstream fin("mat9.txt");
    if (!fin) {
        cerr << "Fayly chkaroxacanq bacel,noric pordeq" << endl;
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

    int total_sum = 0;
    for (int i = 0; i <= (m - 1 / 2) - 1; i++) {
        for (int j = i + 1; j < m - 1 - i; j++) {
            total_sum += matrix[i][j];
        }
    }

    ofstream fout("sum1.txt");
    if (!fout) {
        cerr << "Chkaroxacanq sarqel sum1.txt fayly" << endl;
        return 1;
    }

    fout << total_sum;
    fout.close();

    cout << "\nArajin sektori gumary (sum1) = " << total_sum << endl;
    cout << "Ayn grancvec sum1.txt faylum" << endl;

    return 0;
}
