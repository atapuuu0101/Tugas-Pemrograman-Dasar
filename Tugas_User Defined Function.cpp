#include <iostream>
#include <cmath>
using namespace std;

double hitungJariJari(double x1, double y1, double x2, double y2);
void tampilHasil(double r);


int main() {
    double x1, y1, x2, y2;

    cout << "Masukkan titik pusat (x1 y1): ";
    cin >> x1 >> y1;
    cout << "Masukkan titik pada lingkaran (x2 y2): ";
    cin >> x2 >> y2;

    double r = hitungJariJari(x1, y1, x2, y2);

    tampilHasil(r);

    return 0;
}

double hitungJariJari(double x1, double y1, double x2, double y2) {

    return sqrt((x2 - x1)*(x2 - x1) + (y2 - y1)*(y2 - y1));
}

void tampilHasil(double r) {

    const double pi = 3.1416;
    cout << "\n=== HASIL PERHITUNGAN ===" << endl;
    cout << "Jari-jari : " << r << endl;
    cout << "Diameter  : " << 2 * r << endl;
    cout << "Keliling  : " << 2 * pi * r << endl;
    cout << "Luas      : " << pi * r * r << endl;
}
