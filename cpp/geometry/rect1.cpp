#include <iostream>
#include <cmath>
#include <stdexcept>

using namespace std;

class Rect1 {
private:
    float a;
    float b;

public:
    // 1. Konstruktor
    Rect1(float sideA, float sideB) {
        if (sideA <= 0) {
            throw invalid_argument("A koxmy petq e lini drakan thiv!");
        }
        if (sideB <= 0) {
            throw invalid_argument("B koxmy petq e lini drakan thiv!");
        }

        a = sideA;
        b = sideB;
    }

    // 2. Makeres
    float makeres() const {
        return a * b;
    }

    // 3. Paragic
    float paragic() const {
        return 2 * (a + b);
    }

    // 4. Ankyunagic
    float ankyunagic() const {
        return sqrt(a * a + b * b);
    }

    // 5. Destruktor
    ~Rect1() {
        cout << "Destruktor" << endl;
    }
};

int main() {
    float sideA, sideB;
    bool success = false;

    while (!success) {
        cout << "Nermuceq uxxankyan koxmery (a ev b): ";
        
        // Stugum enq՝ mpardyoq tver en nermucvel
        if (!(cin >> sideA >> sideB)) {
            cout << "Sxal mutq! Xndrum enq nermucel faqat tver.\n" << endl;
            cin.clear();             // Maqrum enq cin-i sxali flag-y
            cin.ignore(10000, '\n'); // Maqrum enq bufery
            continue;
        }

        try {
            // Stexcum enq obyekty nermucvats tvyalnerov
            Rect1 r(sideA, sideB);

            cout << "\n--- Uxxankyan Tvyalnery ---" << endl;
            cout << "Makeres: " << r.makeres() << endl;
            cout << "Paragic: " << r.paragic() << endl;
            cout << "Ankyunagic: " << r.ankyunagic() << endl;

            success = true; // Ashxatec, durs enq galis ciklic
        } catch (const invalid_argument& e) {
            cout << "Sxal: " << e.what() << " Porceq noric:\n" << endl;
        }
    }

    return 0;
}
