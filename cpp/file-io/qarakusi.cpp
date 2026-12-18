#include <iostream>
#include <fstream>
#include <cmath>

using namespace std;

int main(){
    int m = sqrt(9999.0 / 14.0);
    int result = 14 * m * m;
    ofstream fout("q.txt");
    fout << result;
    fout.close();
    
    cout << result << endl;

    return 0;
}
