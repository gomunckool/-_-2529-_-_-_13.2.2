#include <iostream>
#include <cmath>
#include <iomanip>

using namespace std;

#define IS_TRIANGLE(a, b, c) ((a) + (b) > (c) && (a) + (c) > (b) && (b) + (c) > (a))
#define IS_TRAPEZOID(a, b, h) ((a) > 0 && (b) > 0 && (h) > 0)

int main() {
    double a, b, c;
    cout << "Vvedit try chysla (dlya trykutnyka a, b, c): ";
    if (!(cin >> a >> b >> c)) return 1;

    if (IS_TRIANGLE(a, b, c)) {
        double p = (a + b + c) / 2.0;
        double s_tri = sqrt(p * (p - a) * (p - b) * (p - c));
        
        cout << "Umova trykutnyka vykonana." << endl;
        cout << "Ploshcha trykutnyka: " << fixed << setprecision(2) << s_tri << endl;
    } 
    else {
        cout << "Trykutnyk ne isnuie. Pereviriaiemo trapeciyu..." << endl;
        
        double base1, base2, h;
        cout << "Vvedit osnovy ta vysotu trapecii: ";
        cin >> base1 >> base2 >> h;

        if (IS_TRAPEZOID(base1, base2, h)) {
            double s_trap = ((base1 + base2) / 2.0) * h;
            cout << "Umova trapecii vykonana." << endl;
            cout << "Ploshcha trapecii: " << fixed << setprecision(2) << s_trap << endl;
        } 
        else {
            cerr << "Pomylka: Dani dlya trapecii nepravylni." << endl;
        }
    }

    return 0;
}
