#include <iostream>
#include <vector>
#include <fstream>

using namespace std;

int main() {
    ifstream fin("vec2.txt");
    if (!fin.is_open()) {
        cout << "Chajoxvec bacel fayly,krkin pordzeq" << endl;
        return 1;
    }

    int n;
    fin >> n;

    vector<int> a(n);
    double sum = 0;

    for (int i = 0; i < n; ++i) {
        fin >> a[i];
        sum += a[i];
    }

    fin.close();

    double average = (n > 0) ? (sum / n) : 0;

    cout << "n = " << n << endl;
    cout << "Vektori tarrery ";
    for (int i = 0; i < n; ++i) {
        cout << a[i] << " ";
    }
    cout << endl;
    cout << "Mijin tvabanakny = " << average << endl;

    return 0;
}
