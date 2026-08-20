#include<bits/stdc++.h>

using namespace std;
double f(double x){
    return 4 * pow(x,5) - 3 * pow(x,4) + pow(x,3) -6*x+2;
}
int main(){
    cout << fixed << setprecision(6) ;
    double a = 2.0 ,b = 8.0;
    int n = 4;
    
    double h = (b- a)/n;

    double sum = f(a) + f(b);
    for(int i = 1 ;i<n;i++){
        double x = a + i* h;
        sum += 2 * f(x);
    }

    double result  = (h/2) * sum;
    
    cout << "result = " << result;

}