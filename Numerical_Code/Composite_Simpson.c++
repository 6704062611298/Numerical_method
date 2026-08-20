#include <bits/stdc++.h>
using namespace std;
double f(double x){
    return log(x);
}
int main(){
    cout << fixed << setprecision(6);
    double a = 1,b=2;
    int n = 20;

    double h = (b - a)/n;

    double sum = f(a) + f(b);
    //sum 4,2
    for (int i = 1; i < n; i++)
    {
        double x = a + i * h;
        if(i % 2 == 1){
            sum += 4 * f(x);
        }else{
            sum += 2 * f(x);
        }
    }

    double result = (h/3) * sum;
    cout << "result = " << result;
    
}
