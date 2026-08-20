#include <bits/stdc++.h>
using namespace std;

int main(){
    double x0 = 2.0 ,x1 = 0,error =100;
    while(error >= 0.000001){
        x1 = pow(x0,2) - 1;
        cout << x1 <<" ";
        error = fabs((x1 - x0)/x1)*100;
        cout <<"error "<< error ;
        cout <<"\n";
        
        x0 = x1; 
    }
    cout <<"root = "<< x1 << "\n";
    cout <<"error = "<< error << "%\n";
    return 1;
}