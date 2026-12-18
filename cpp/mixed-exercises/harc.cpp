#include <iostream>

using namespace std;

class Test {
public:
    Test() {
        cout << "Obekty stexcvec" << endl;
    }

    ~Test() {
        cout << "Obekty jnjvec (destruktory kanchvec)" << endl;
    }
};

int main() {
    cout << "Start main" << endl;

    {
        Test obj;
        cout << "Kody ashxatum e block-i nersum..." << endl;
    } 

    cout << "End main" << endl;

    return 0;
}
