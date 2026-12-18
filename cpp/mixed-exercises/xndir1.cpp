#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>

using namespace std;

int main(){
    srand(time(0));

    int n,p;
    cout << "Enter n and p (qanaky u hetaqrqrox tivy)";
    if(!(cin >> n >> p) || n <= 0 || p == 0) return 0;

    vector<int> X(n);
    vector<int> Y;

    for(int i = 0; i < n; ++i){
        X[i] = rand()%66 - 15;

        if((X[i] % p) == 0){
            Y.push_back(X[i]);
        }
    }

    cout << "X zangvacy -> ";
    for(int val : X) cout << val << " ";
    cout << "\n";

    cout << "Y vektor ->)";
    for(int val : Y) cout << val << " ";
    cout << "\n";

    return 0;
}
