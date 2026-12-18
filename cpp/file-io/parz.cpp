#include <iostream>
#include <fstream>

using namespace std;

int main() {
    ifstream fin("nn.txt");

    if (!fin.is_open()) {
        cerr << "Chkaroxacanq kardal nn.txt fayly" << endl;
        return 1;
    }

    int n;
    if (!(fin >> n)) return 1;
    fin.close();

    bool t = true;

    if (n <= 1) {
        t = false;
    } else {
        for (int i = 2; i <= n / i; ++i) {
            if (n % i == 0) {
                t = false;
                break;
            }
        }
    }

    cout << "n = " << n << endl;
    cout << "t = " << (t ? "true" : "false") << endl;

    return 0;
}
