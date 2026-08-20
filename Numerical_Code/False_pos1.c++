#include <bits/stdc++.h>
using namespace std;
double f(double x){
    return pow(x,3)-x-2;
}
int main(){
    double xl = 1, xr = 2,x1 =0,xOld = 0;
    double fx = 0,error = 100;
    int iter  = 0;
    cout << fixed << setprecision(6);
    while (error >= 0.000001)
    {
        xOld = x1; 
        x1 = (xl*f(xr) - xr*f(xl))/(f(xr) - f(xl));
        
        fx = f(x1) * f(xr);
        if(fx > 0){
            xr = x1;
        }else{
            xl = x1;
        }
        cout << "xl = "<<xl<<" xr = "<<xr<< " x1 = "<<x1<<"\n"; 
        if(iter != 0){
            error = fabs((x1 - xOld)/x1 )*100;
            cout <<"error = "<<error<<"%\n";
        }
        
        iter++;
    
    }
    cout << "root = "<< x1 <<"\n"; 
    cout << "error = "<< error <<"%\n";
    
}