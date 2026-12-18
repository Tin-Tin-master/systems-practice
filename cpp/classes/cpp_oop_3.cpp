#include <iostream>
#include <cmath>
#include <vector>
#include <algorithm>

using namespace std;

struct Point {
    double x, y;
};

class Quadrilateral {
private:
    Point p[4];

public:
    void input() {
        for (int i = 0; i < 4; i++) {
            cin >> p[i].x >> p[i].y;
        }
        sortPoints();
    }

    void sortPoints() {
        double cx = 0, cy = 0;
        for (int i = 0; i < 4; i++) {
            cx += p[i].x;
            cy += p[i].y;
        }
        cx /= 4.0;
        cy /= 4.0;

        sort(p, p + 4, [cx, cy](const Point& a, const Point& b) {
            return atan2(a.y - cy, a.x - cx) < atan2(b.y - cy, b.x - cx);
        });
    }

    double area() {
        double sum = 0;
        for (int i = 0; i < 4; i++) {
            int j = (i + 1) % 4;
            sum += p[i].x * p[j].y - p[j].x * p[i].y;
        }
        return fabs(sum) / 2.0;
    }
};

int main() {
    Quadrilateral q;
    q.input();
    cout << q.area() << endl;

    return 0;
}
