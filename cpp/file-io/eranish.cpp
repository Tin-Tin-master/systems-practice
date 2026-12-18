#include <iostream>
#include <vector>
#include <fstream>

using namespace std;

int main() {
    vector<int> vec(90);
    int index = 0;

    for (int h = 1; h <= 9; ++h) {
        for (int d = 0; d <= 9; ++d) {
            vec[index++] = h * 100 + d * 10 + d;
        }
    }

    ofstream fout("vec1.txt");

    cout << vec.size() << "\n";
    fout << vec.size() << "\n";

    int count = 0;
    for (int x : vec) {
        count++;
        cout << x << (count % 10 == 0 ? "\n" : " ");
        fout << x << (count % 10 == 0 ? "\n" : " ");
    }

    fout.close();

    return 0;
}
