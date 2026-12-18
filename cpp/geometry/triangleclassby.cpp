#include <iostream>
#include <cmath>
#include <iomanip>
#include <thread>
#include <chrono>
#include <string>
#include <limits>

using namespace std;

class Triangle {
private:
    double a, b, c;
    bool isValid;
    string errorMessage;

    double toDegrees(double radians) const {
        return radians * 180.0 / M_PI;
    }

    void validate() {
        errorMessage = "";
        if (a <= 0 || b <= 0 || c <= 0) {
            isValid = false;
            errorMessage = "Koxmery chen karox linel bacasakan kam zro (<= 0)!";
        } else if (!(a + b > c && a + c > b && b + c > a)) {
            isValid = false;
            errorMessage = "Erankyani anhavasarutyan orenqy khakhtvac e (a + b > c)!";
        } else {
            isValid = true;
        }
    }

public:
    Triangle(double sideA = 3, double sideB = 4, double sideC = 5) {
        setSides(sideA, sideB, sideC);
    }

    void setSides(double sideA, double sideB, double sideC) {
        a = sideA;
        b = sideB;
        c = sideC;
        validate();
    }

    bool getIsValid() const { return isValid; }
    string getErrorMessage() const { return errorMessage; }

    double getPerimeter() const {
        if (!isValid) return 0;
        return a + b + c;
    }

    double getArea() const {
        if (!isValid) return 0;
        double s = getPerimeter() / 2.0;
        return sqrt(s * (s - a) * (s - b) * (s - c));
    }

    void getAngles(double& angleA, double& angleB, double& angleC) const {
        if (!isValid) return;
        angleA = toDegrees(acos((b * b + c * c - a * a) / (2 * b * c)));
        angleB = toDegrees(acos((a * a + c * c - b * b) / (2 * a * c)));
        angleC = toDegrees(acos((a * a + b * b - c * c) / (2 * a * b)));
    }

    void getHeights(double& hA, double& hB, double& hC) const {
        if (!isValid) return;
        double area = getArea();
        hA = (2 * area) / a;
        hB = (2 * area) / b;
        hC = (2 * area) / c;
    }

    void getMedians(double& mA, double& mB, double& mC) const {
        if (!isValid) return;
        mA = 0.5 * sqrt(2 * b * b + 2 * c * c - a * a);
        mB = 0.5 * sqrt(2 * a * a + 2 * c * c - b * b);
        mC = 0.5 * sqrt(2 * a * a + 2 * b * b - c * c);
    }

    void getBisectors(double& lA, double& lB, double& lC) const {
        if (!isValid) return;
        lA = sqrt(b * c * (a + b + c) * (b + c - a)) / (b + c);
        lB = sqrt(a * c * (a + b + c) * (a + c - b)) / (a + c);
        lC = sqrt(a * b * (a + b + c) * (a + b - c)) / (a + b);
    }

    double getInradius() const {
        if (!isValid) return 0;
        return getArea() / (getPerimeter() / 2.0);
    }

    double getCircumradius() const {
        if (!isValid) return 0;
        return (a * b * c) / (4 * getArea());
    }

    string getTriangleType() const {
        if (!isValid) return "Angoy";
        string type = "";

        if (a == b && b == c) type += "Havasarakoxm (Equilateral)";
        else if (a == b || b == c || a == c) type += "Havasarasyun (Isosceles)";
        else type += "Tarakoxm (Scalene)";

        double aa, ab, ac;
        getAngles(aa, ab, ac);
        
        if (abs(aa - 90) < 1e-5 || abs(ab - 90) < 1e-5 || abs(ac - 90) < 1e-5) {
            type += ", Uxankyun (Right)";
        } else if (aa > 90 || ab > 90 || ac > 90) {
            type += ", Butankyun (Obtuse)";
        } else {
            type += ", Surankyun (Acute)";
        }

        return type;
    }

    void printFullReport() const {
        cout << "\033[H\033[J";
        cout << "\033[1;35m============================================================\033[0m" << endl;
        cout << "\033[1;33m       ASHAKERTI XNDRAQOV: ERANKYAN LIALARJEK ANALIZ        \033[0m" << endl;
        cout << "\033[1;35m============================================================\033[0m\n" << endl;

        cout << " -> MUTQAGRVAC Koxmery: a = " << a << ", b = " << b << ", c = " << c << endl;

        if (!isValid) {
            cout << "\033[1;31m\n[!] SXAL: " << errorMessage << "\033[0m\n" << endl;
            return;
        }

        cout << "\033[1;32m[V] Erankyuny liovin chisht e ev karuceli e!\033[0m\n" << endl;

        cout << "------------------------------------------------------------" << endl;
        cout << " 1. Tesaky (Classification): " << getTriangleType() << endl;
        cout << " 2. Paragic (Perimeter):     " << fixed << setprecision(2) << getPerimeter() << endl;
        cout << " 3. Makeres (Area):          " << fixed << setprecision(2) << getArea() << endl;
        cout << "------------------------------------------------------------" << endl;

        double aa, ab, ac;
        getAngles(aa, ab, ac);
        cout << " 4. Ankyunner (Angles):" << endl;
        cout << "    - Ankyun A (a-ի դիմաց): " << fixed << setprecision(2) << aa << " deg" << endl;
        cout << "    - Ankyun B (b-ի դիմաց): " << fixed << setprecision(2) << ab << " deg" << endl;
        cout << "    - Ankyun C (c-ի դիմաց): " << fixed << setprecision(2) << ac << " deg" << endl;
        cout << "------------------------------------------------------------" << endl;

        double ha, hb, hc;
        getHeights(ha, hb, hc);
        cout << " 5. Bardzrutunner (Heights):" << endl;
        cout << "    - ha: " << fixed << setprecision(2) << ha << endl;
        cout << "    - hb: " << fixed << setprecision(2) << hb << endl;
        cout << "    - hc: " << fixed << setprecision(2) << hc << endl;
        cout << "------------------------------------------------------------" << endl;

        double ma, mb, mc;
        getMedians(ma, mb, mc);
        cout << " 6. Mijnagcer (Medians):" << endl;
        cout << "    - ma: " << fixed << setprecision(2) << ma << endl;
        cout << "    - mb: " << fixed << setprecision(2) << mb << endl;
        cout << "    - mc: " << fixed << setprecision(2) << mc << endl;
        cout << "------------------------------------------------------------" << endl;

        double la, lb, lc;
        getBisectors(la, lb, lc);
        cout << " 7. Kisordner (Bisectors):" << endl;
        cout << "    - la: " << fixed << setprecision(2) << la << endl;
        cout << "    - lb: " << fixed << setprecision(2) << lb << endl;
        cout << "    - lc: " << fixed << setprecision(2) << lc << endl;
        cout << "------------------------------------------------------------" << endl;

        cout << " 8. Shrjanagcer:" << endl;
        cout << "    - Nergtsvats shrjanagci sharavigh (r): " << fixed << setprecision(2) << getInradius() << endl;
        cout << "    - Artagcvac shrjanagci sharavigh (R): " << fixed << setprecision(2) << getCircumradius() << endl;
        cout << "============================================================\n" << endl;
    }
};

int main() {
    double a, b, c;
    Triangle tri(3, 4, 5); // Սկզբնական նախնական արժեքներ
    int choice;

    do {
        tri.printFullReport();
        
        cout << "\n\033[1;36m=== ASHAKERTI MENYU ===\033[0m" << endl;
        cout << " 1. Mutqagrel nor xndir (nor koxmer a, b, c)" << endl;
        cout << " 2. Durs gal cragric" << endl;
        cout << "-------------------------------------------" << endl;
        cout << " Yntryutyun (1-2): ";
        
        if (!(cin >> choice)) {
            cout << "\n\033[1;31mSxal mutq! Xndrum enq grel miայն 1 kam 2.\033[0m\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            this_thread::sleep_for(chrono::milliseconds(1200));
            continue;
        }

        if (choice == 1) {
            // Անմիջապես տող առ տող ստուգում ենք a, b, c-ն
            while (true) {
                cout << "\nNermuceq a koxmy (> 0): ";
                if (!(cin >> a)) {
                    cout << "\033[1;31mSxal mutq! Krkin porceq.\033[0m\n";
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    continue;
                }
                if (a <= 0) {
                    cout << "\033[1;31m[!] Sxal: a koxmy chi karox linel bacasakan kam zro (-8 kam 0)! Noric nermuceq a.\033[0m\n";
                    continue;
                }
                break;
            }

            while (true) {
                cout << "Nermuceq b koxmy (> 0): ";
                if (!(cin >> b)) {
                    cout << "\033[1;31mSxal mutq! Krkin porceq.\033[0m\n";
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    continue;
                }
                if (b <= 0) {
                    cout << "\033[1;31m[!] Sxal: b koxmy chi karox linel bacasakan kam zro! Noric nermuceq b.\033[0m\n";
                    continue;
                }
                break;
            }

            while (true) {
                cout << "Nermuceq c koxmy (> 0): ";
                if (!(cin >> c)) {
                    cout << "\033[1;31mSxal mutq! Krkin porceq.\033[0m\n";
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    continue;
                }
                if (c <= 0) {
                    cout << "\033[1;31m[!] Sxal: c koxmy chi karox linel bacasakan kam zro! Noric nermuceq c.\033[0m\n";
                    continue;
                }
                break;
            }

            tri.setSides(a, b, c);
            if (!tri.getIsValid()) {
                cout << "\n\033[1;31m[!] Sxal: " << tri.getErrorMessage() << "\033[0m" << endl;
                cout << "Seveq Enter menyu veradarnalu hamar...";
                cin.ignore();
                cin.get();
            }

        } else if (choice == 2) {
            cout << "\nCragiry avartvec. Hajoxutyun usman mej!\n";
            break;
        } else {
            cout << "\n\033[1;31mSxal yntrutyun! Xndrum enq yntrel 1 kam 2 (duq grel eq: " << choice << ").\033[0m\n";
            this_thread::sleep_for(chrono::milliseconds(1500));
        }

    } while (true);

    return 0;
}
