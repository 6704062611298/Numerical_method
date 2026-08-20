#include <bits/stdc++.h>
using namespace std;

// หาค่า Determinant ของ Matrix 3x3
double det(double a[3][3]) {
    return a[0][0] * (a[1][1] * a[2][2] - a[1][2] * a[2][1])
         - a[0][1] * (a[1][0] * a[2][2] - a[1][2] * a[2][0])
         + a[0][2] * (a[1][0] * a[2][1] - a[1][1] * a[2][0]);
}

int main() {

    // ระบบสมการ
    // a1x + b1y + c1z = d1
    // a2x + b2y + c2z = d2
    // a3x + b3y + c3z = d3

    double A[3][3] = {
        {2, 1, -1},
        {1, 3, 2},
        {3, 2, 1}
    };

    double B[3] = {
        8,
        13,
        14
    };

    // D = det(A)
    double D = det(A);

    if (D == 0) {
        cout << "No unique solution\n";
        return 0;
    }

    // สร้าง Ax
    double Ax[3][3] = {
        {B[0], A[0][1], A[0][2]},
        {B[1], A[1][1], A[1][2]},
        {B[2], A[2][1], A[2][2]}
    };

    // สร้าง Ay
    double Ay[3][3] = {
        {A[0][0], B[0], A[0][2]},
        {A[1][0], B[1], A[1][2]},
        {A[2][0], B[2], A[2][2]}
    };

    // สร้าง Az
    double Az[3][3] = {
        {A[0][0], A[0][1], B[0]},
        {A[1][0], A[1][1], B[1]},
        {A[2][0], A[2][1], B[2]}
    };

    double Dx = det(Ax);
    double Dy = det(Ay);
    double Dz = det(Az);

    // Cramer's Rule
    double x = Dx / D;
    double y = Dy / D;
    double z = Dz / D;

    cout << fixed << setprecision(6);

    cout << "D  = " << D << endl;
    cout << "Dx = " << Dx << endl;
    cout << "Dy = " << Dy << endl;
    cout << "Dz = " << Dz << endl;

    cout << "x = " << x << endl;
    cout << "y = " << y << endl;
    cout << "z = " << z << endl;

    return 0;
}