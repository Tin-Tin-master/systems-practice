#include <iostream>
#include <vector>
#include <cmath>
#include <thread>
#include <chrono>
#include <cstdlib>
#include <ctime>
#include <iomanip>

using namespace std;

class Rect2 {
private:
    int x1, y1, x2, y2;
    int width, height;
    double radius;
    double area;
    double perimeter;
    double circleArea;

    static const int GRID_W = 60;
    static const int GRID_H = 25;
    char grid[GRID_H][GRID_W];

    void clearGrid() {
        for (int i = 0; i < GRID_H; ++i) {
            for (int j = 0; j < GRID_W; ++j) {
                grid[i][j] = ' ';
            }
        }
    }

    void render(const string& statusMsg) {
        cout << "\033[H\033[J";
        
        cout << "\033[1;35m============================================================\033[0m" << endl;
        cout << "\033[1;33m           RECT2: UXXANKYUN EV ARTAGCVAC SHRJANAGIC           \033[0m" << endl;
        cout << "\033[1;35m============================================================\033[0m" << endl;
        cout << " \033[1;36m> " << statusMsg << "\033[0m\n" << endl;

        cout << "\033[90m+\033[0m";
        for (int j = 0; j < GRID_W; ++j) cout << "\033[90m-\033[0m";
        cout << "\033[90m+\033[0m\n";

        for (int i = 0; i < GRID_H; ++i) {
            cout << "\033[90m|\033[0m";
            for (int j = 0; j < GRID_W; ++j) {
                char c = grid[i][j];
                if (c == '#') cout << "\033[1;32m█\033[0m";       
                else if (c == 'o') cout << "\033[1;36m•\033[0m";   
                else if (c == 'X') cout << "\033[1;31mX\033[0m";   
                else if (c == '+') cout << "\033[1;33m+\033[0m";   
                else cout << c;
            }
            cout << "\033[90m|\033[0m\n";
        }

        cout << "\033[90m+\033[0m";
        for (int j = 0; j < GRID_W; ++j) cout << "\033[90m-\033[0m";
        cout << "\033[90m+\033[0m\n";
    }

public:
    Rect2(int startX, int startY) {
        x1 = startX;
        y1 = startY;
        
        width = 10 + (rand() % 16);
        height = 6 + (rand() % 8);

        if (x1 < 1) x1 = 1;
        if (y1 < 1) y1 = 1;
        if (x1 + width >= GRID_W - 1) x1 = GRID_W - 1 - width;
        if (y1 + height >= GRID_H - 1) y1 = GRID_H - 1 - height;

        x2 = x1 + width;
        y2 = y1 + height;

        area = width * height;
        perimeter = 2 * (width + height);
        double diag = sqrt(pow(width, 2) + pow(height, 2));
        radius = diag / 2.0;
        circleArea = M_PI * pow(radius, 2);

        clearGrid();
    }

    void drawStepByStep() {
        int delayMs = 20;

        if (y1 >= 0 && y1 < GRID_H && x1 >= 0 && x1 < GRID_W) {
            grid[y1][x1] = 'X';
        }
        render("Քայլ 1: Նշագրվում է կետը (X)...");
        this_thread::sleep_for(chrono::milliseconds(400));

        render("Քայլ 2: Գծվում է կամայական ուղղանկյունը (█)...");
        
        for (int x = x1; x <= x2; ++x) {
            if (y1 >= 0 && y1 < GRID_H && x >= 0 && x < GRID_W) grid[y1][x] = '#';
            if (y2 >= 0 && y2 < GRID_H && x >= 0 && x < GRID_W) grid[y2][x] = '#';
            render("Կառուցվում է ուղղանկյունը...");
            this_thread::sleep_for(chrono::milliseconds(delayMs));
        }
        for (int y = y1; y <= y2; ++y) {
            if (y >= 0 && y < GRID_H && x1 >= 0 && x1 < GRID_W) grid[y][x1] = '#';
            if (y >= 0 && y < GRID_H && x2 >= 0 && x2 < GRID_W) grid[y][x2] = '#';
            render("Կառուցվում է ուղղանկյունը...");
            this_thread::sleep_for(chrono::milliseconds(delayMs));
        }

        double cx = (x1 + x2) / 2.0;
        double cy = (y1 + y2) / 2.0;

        int icx = (int)round(cx);
        int icy = (int)round(cy);
        if (icy >= 0 && icy < GRID_H && icx >= 0 && icx < GRID_W) {
            grid[icy][icx] = '+';
        }

        render("Քայլ 3: Հաշվարկվում է անկյունագծերի հատման կետը (+)...");
        this_thread::sleep_for(chrono::milliseconds(600));

        render("Քայլ 4: Սահուն և դանդաղ գծվում է արտագծված շրջանագիծը (•)...");
        
        for (int i = 0; i < GRID_H; ++i) {
            for (int j = 0; j < GRID_W; ++j) {
                double dist = sqrt(pow(j - cx, 2) + pow(i - cy, 2) * 2.1);
                
                if (abs(dist - radius) < 0.75) {
                    if (grid[i][j] == ' ') {
                        grid[i][j] = 'o';
                    }
                }
            }
            render("Արտագծված շրջանագծի սահուն և դանդաղ գծագրում...");
            this_thread::sleep_for(chrono::milliseconds(45));
        }

        render("Ավարտված է! Ուղղանկյունը և արտագծված շրջանագիծը կառուցվեցին:");

        cout << "\n\033[1;32m=== HASHVARKNERI ARDYUNQNERY ===\033[0m" << endl;
        cout << "----------------------------------------" << endl;
        cout << " Uxxankyan laynutyun (Width): " << width << endl;
        cout << " Uxxankyan bardzrutyun (Height): " << height << endl;
        cout << " Uxxankyan makeres (Area): " << area << endl;
        cout << " Uxxankyan paragic (Perimeter): " << perimeter << endl;
        cout << "----------------------------------------" << endl;
        cout << " Shrjanagci sharavigh (Radius): " << fixed << setprecision(2) << radius << endl;
        cout << " Shrjanagci makeres (Circle Area): " << fixed << setprecision(2) << circleArea << endl;
        cout << "========================================\n" << endl;
    }
};

int main() {
    srand(time(0));
    int px, py;

    cout << "Nermuceq keti X kordinaty: ";
    cin >> px;
    cout << "Nermuceq keti Y kordinaty: ";
    cin >> py;

    Rect2 rect(px, py);
    rect.drawStepByStep();

    cout << "Seveq Enter cragiry pakelu hamar..." << endl;
    cin.ignore();
    cin.get();

    return 0;
}
