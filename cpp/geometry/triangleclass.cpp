#include <iostream>
#include <cmath>
#include <iomanip>
#include <thread>
#include <chrono>

using namespace std;

class Triangle {
private:
    double a, b, c;
    bool isValid;

    double toDegrees(double radians) {
        return radians * 180.0 / M_PI;
    }

public:
    Triangle(double sideA, double sideB, double sideC) {
        a = sideA;
        b = sideB;
        c = sideC;
        validate();
    }

    void validate() {
        if (a > 0 && b > 0 && c > 0 &&
            (a + b > c) && (a + c > b) && (b + c > a)) {
            isValid = true;
        } else {
            isValid = false;
        }
    }

    bool check() const {
        return isValid;
    }

    double getPerimeter() const {
        if (!isValid) return 0;
        return a + b + c;
    }

    double getArea() const {
        if (!isValid) return 0;
        double s = getPerimeter() / 2.0;
        return sqrt(s * (s - a) * (s - b) * (s - c));
    }

    void getAngles(double& angleA, double& angleB, double& angleC) {
        if (!isValid) return;
        angleA = toDegrees(acos((b * b + c * c - a * a) / (2 * b * c)));
        angleB = toDegrees(acos((a * a + c * c - b * b) / (2 * a * c)));
        angleC = toDegrees(acos((a * a + b * b - c * c) / (2 * a * b)));
    }

    void getHeights(double& hA, double& hB, double& hC) {
        if (!isValid) return;
        double area = getArea();
        hA = (2 * area) / a;
        hB = (2 * area) / b;
        hC = (2 * area) / c;
    }

    void setSides(double sideA, double sideB, double sideC) {
        a = sideA;
        b = sideB;
        c = sideC;
        validate();
    }

    void displayInfo() {
        cout << "\033[H\033[J";
        cout << "\033[1;35m============================================================\033[0m" << endl;
        cout << "\033[1;33m             TRIANGLE: ANALIZ EV HASHVARKNER                 \033[0m" << endl;
        cout << "\033[1;35m============================================================\033[0m\n" << endl;

        cout << " Koxmery: a = " << a << ", b = " << b << ", c = " << c << endl;

        if (!isValid) {
            cout << "\033[1;31m[!] SXAL: Ayspisi koxmerm a, b, c tverov erankyun goyutyun chuni!\033[0m" << endl;
            return;
        }

        cout << "\033[1;32m[V] Yerkankyuny chisht e ev gocvum e!\033[0m\n" << endl;

        cout << "------------------------------------------------------------" << endl;
        cout << " 1. Paragic (Perimeter):    " << fixed << setprecision(2) << getPerimeter() << endl;
        cout << " 2. Makeres (Area):         " << fixed << setprecision(2) << getArea() << endl;
        cout << "------------------------------------------------------------" << endl;
        
        double aa, ab, ac;
        getAngles(aa, ab, ac);
        cout << " 3. Ankyunner (Angles):" << endl;
        cout << "    - Ankyun A (a-i dimac): " << fixed << setprecision(2) << aa << " deg" << endl;
        cout << "    - Ankyun B (b-i dimac): " << fixed << setprecision(2) << ab << " deg" << endl;
        cout << "    - Ankyun C (c-i dimac): " << fixed << setprecision(2) << ac << " deg" << endl;
        cout << "------------------------------------------------------------" << endl;

        double ha, hb, hc;
        getHeights(ha, hb, hc);
        cout << " 4. Bardzrutyunner (Heights):" << endl;
        cout << "    - Bardzrutyun a koxmin (ha): " << fixed << setprecision(2) << ha << endl;
        cout << "    - Bardzrutyun b koxmin (hb): " << fixed << setprecision(2) << hb << endl;
        cout << "    - Bardzrutyun c koxmin (hc): " << fixed << setprecision(2) << hc << endl;
        cout << "============================================================\n" << endl;
    }
};

void showMenu() {
    cout << "\n\033[1;36m=== DINAMIK MENYU ===\033[0m" << endl;
    cout << " 1. Mutqagrel nor koxmer (a, b, c)" << endl;
    cout << " 2. Ditել hashvarknery ev cucanishnery" << endl;
    cout << " 3. Durs gal (Exit)" << endl;
    cout << "-------------------------------------" << endl;
    cout << " Yntreq gorcoxutyuny (1-3): ";
}

int main() {
    double a = 3, b = 4, c = 5; 
    Triangle tri(a, b, c);
    int choice;

    do {
        tri.displayInfo();
        showMenu();
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "\nNermuceq a koxmy: ";
                cin >> a;
                cout << "Nermuceq b koxmy: ";
                cin >> b;
                cout << "Nermuceq c koxmy: ";
                cin >> c;
                tri.setSides(a, b, c);
                break;
            case 2:
                tri.displayInfo();
                cout << "\nSeveq Enter sharunakelu hamar...";
                cin.ignore();
                cin.get();
                break;
            case 3:
                cout << "\nCragiry avartvec. Hajoxutyun!\n";
                break;
            default:
                cout << "\n\033[1;31mSxal yntrutyun! Krkin porceq.\033[0m\n";
                this_thread::sleep_for(chrono::milliseconds(1000));
        }
    } while (choice != 3);

    return 0;
}
