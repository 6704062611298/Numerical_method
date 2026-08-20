#include <bits/stdc++.h>

using namespace std;
double f(double x){
    return pow(x,3)-x-2;
}
int main(){
    double x2=0,x0 = 1 ,x1 = 2,error=100;
    int iter = 0;
    while (error >= 0.000001)
    {
        cout << fixed << setprecision(6);
        cout << "i = " << iter+1<<  " ";
        x2 = x1 - (f(x1)*(x1 - x0))/(f(x1)-f(x0));
        cout << x2 << " ";
        if(iter != 0){
            error = fabs((x2 - x1)/x2)*100;
            cout <<"error "<< error ;
        }
        cout<< "\n";
        x0 = x1;
        x1 = x2;
        
        iter++;
    }
    cout <<"root = "<< x2 << "\n";
    cout <<"error = "<< error << "%\n";
    
    return 0;
}

