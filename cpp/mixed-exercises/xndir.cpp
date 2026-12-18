#include <iostream>
#include <fstream>

using namespace std;

int main() {
    ifstream fin("nn.txt");
    long long n;
    
    if (!(fin >> n)) return 0;
    
    bool T = false;
    
    if (n > 0) {
        while (n % 3 == 0) {
            n /= 3;
        }
        T = (n == 1);
    }

    if (T) {
        cout << "True" << endl;
    } else {
        cout << "False" << endl;
    }

    return 0;
}
