#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
#include <fstream>

using namespace std;

int main() {
    int n;
    cout << "Mutqagreq n bnakan tivy ";
    cin >> n;

    if (n <= 0) {
        cout << "n petq e mac lini 0-ic" << endl;
        return 1;
    }

    vector<int> a(n);
    srand(static_cast<unsigned int>(time(0)));
    for (int i = 0; i < n; ++i) {
        a[i] = rand() % 31;
    }

    ofstream fout("vec2.txt");
    if (!fout.is_open()) {
        cout << "Chajoxvec fayly gtnel, noric pordzeq" << endl;
        return 1;
    }

    fout << n << endl; 
    for (int i = 0; i < n; ++i) {
        fout << a[i] << (i == n - 1 ? "" : " "); 
    }
    fout << endl;

    fout.close();
    cout << "Vektory hajoxutyamb grancvec vec2.txt faylum" << endl;

    return 0;
}
