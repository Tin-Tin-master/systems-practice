#include <iostream>
#include <cmath>
using namespace std;

class EvenDigitNumberCounter {
private:
    int n;

public:
    EvenDigitNumberCounter(int digits) : n(digits) {}

    void printAll() {
        int start = (n == 1) ? 0 : (int)pow(10, n - 1);
        int end = (int)pow(10, n) - 1;

        for (int num = start; num <= end; num++) {
            int temp = num;
            bool allEven = true;

            while (temp > 0) {
                int digit = temp % 10;
                if (digit % 2 != 0) {
                    allEven = false;
                    break;
                }
                temp /= 10;
            }

            if (allEven) {
                cout << num << endl;
            }
        }
    }
};

int main() {
    EvenDigitNumberCounter counter(3);
    counter.printAll();

    return 0;
}
