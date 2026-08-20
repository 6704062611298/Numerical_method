#include <bits/stdc++.h>
using namespace std;
double f(double x){
    return pow(x,2)-7;
}
double fdx(double x){
    return 2*x;
}
int main(){
    cout << fixed << setprecision(6);
    double x1=0,x0=3.0,error=100;
    while(error >= 0.000001){
        x1 = x0 - (f(x0)/fdx(x0));
        cout << x1 << "\n";

        error = fabs((x1 - x0)/x1 )* 100;
        cout << error << "\n";
        x0 = x1;
    }
    cout << x1 << "\n";
    cout << error << "\n";
    
    return 0;
}