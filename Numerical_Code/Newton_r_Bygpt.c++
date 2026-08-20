#include <bits/stdc++.h>
using namespace std;

// double f(double x) {
//     return pow(x, 2) - 7;
// }

// double fdx(double x) {
//     return 2 * x;
// }

double f(double x) {
    return pow(x, 3) - 2*x-5;
}

double fdx(double x) {
    return 3 * pow(x,2) - 2;
}
// int main() {

//     double x1, x0 = 2.0, error = 100;

//     while (error >= 0.000001) {

//         x1 = x0 - (f(x0) / fdx(x0));

//         cout << x1 << "\n";

//         error = fabs((x1 - x0) / x1) * 100;

//         cout << error << "\n";

//         x0 = x1;
//     }

//     cout << "Root = " << x1 << "\n";
//     cout << "Error = " << error << "%\n";

//     return 0;
// }

int main() {

    double x1, x0 = 2.0, error = 100;
    int i = 0;
    while (error >=0.000001 || i < 4) {
        cout << fixed << setprecision(6);
        x1 = x0 - (f(x0) / fdx(x0));

        cout << x1 << "\n";

        error = fabs((x1 - x0) / x1) * 100;

        cout << error << "\n";

        x0 = x1;
        i++;
    }

    cout << "Root = " << x1 << "\n";
    cout << "Error = " << error << "%\n";

    return 0;
}