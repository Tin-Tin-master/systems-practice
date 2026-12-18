#include <iostream>
#include <cmath>
#include <vector>
using namespace std;

class Point {
public:
    double x, y;

    double distanceTo(const Point& other) {
        return sqrt(pow(x - other.x, 2) + pow(y - other.y, 2));
    }
};

int main() {
    int n;
    cin >> n;
    vector<Point> p(n);
    for (int i = 0; i < n; i++) cin >> p[i].x >> p[i].y;

    double maxDist = -1;
    int a, b;
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++) {
            double d = p[i].distanceTo(p[j]);
            if (d > maxDist) { maxDist = d; a = i; b = j; }
        }

    cout << "(" << p[a].x << ", " << p[a].y << ") (" << p[b].x << ", " << p[b].y << ")" << endl;
}
