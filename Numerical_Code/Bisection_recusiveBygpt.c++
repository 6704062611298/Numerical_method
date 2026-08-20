#include <bits/stdc++.h>
using namespace std;

// double f(double x) {
//     return 1 - 2 * x * exp(-0.5);
// }
// double f(double x){
//     return pow(x,3)-x-2;
// }
double f(double x){
    return pow(x,3)-4*x-9;
}
void bisection(double xl, double xr, double xmOld, double error) {

    double xm = (xl + xr) / 2;

    // คำนวณ error หลังจากมีค่า xm รอบก่อน
    if (xmOld != 0) {
        error = fabs((xm - xmOld) / xm) * 100;
    }

    cout << fixed << setprecision(6);
    cout << "xl = " << xl
         << " xr = " << xr
         << " xm = " << xm
         << " error = " << error << "%\n";

    // เงื่อนไขหยุด
    if (error < 0.000001) {
        cout << "\nroot = " << xm << "\n";
        cout << "error = " << error << "%\n";
        return;
    }

    // เลือกช่วงใหม่
    if (f(xm) * f(xr) > 0) {
        xr = xm;
    }
    else {
        xl = xm;
    }

    // เรียกตัวเอง
    bisection(xl, xr, xm, error);
}

int main() {

    double xl = 2;
    double xr = 3;

    // ตรวจว่าช่วงนี้ใช้ Bisection ได้ไหม
    if (f(xl) * f(xr) > 0) {
        cout << "Bisection cannot be applied to this interval.\n";
        return 0;
    }

    if (f(xl) * f(xr) == 0) {
        cout << "Root = " << (f(xl) == 0 ? xl : xr) << "\n";
        return 0;
    }

    bisection(xl, xr, 0, 100);

    return 0;
}