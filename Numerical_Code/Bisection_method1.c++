#include <bits/stdc++.h>
using namespace std;
// 1)xm = (xl + xr)
// 2)f(xm)*f(xr) > 0 mov R 
//               < 0 mov L
// error = fabs(xmNew - xmOld)/xmNew
// double f(double x){
//     return 1 - 2 * x * exp(-0.5);
// }

double f(double x){
    return pow(x,3)-x-2;
}
int main(){
    double xl = 1,xr = 2,error = 100,xm = 0,fx= 0;
    double xmOld = 0;
    double iter = 0;
    cout <<fixed<<setprecision(6);
    while(error >= 0.000001){
        
       
        xmOld = xm;
        xm = (xl+xr)/2;
        fx = f(xm)*f(xr);
        if(fx > 0){
            xr = xm;
            
            
        }else {
            xl = xm;
            
        }
        cout << xr << " " << xl << "\n";
        if(iter != 0){
            error = fabs((xm - xmOld)/xm)*100;
            cout<< "error " <<error << "%\n";
        }
        
        iter++;
    }
    cout << "root = " << xm <<"\n";
    cout<< "error = " << error << "%\n";
    return 0;
}