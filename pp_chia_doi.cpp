#include <iostream>
#include <cmath>
#include <stdio.h>

using namespace std;
double f(double x) {
    return sqrt(x) - cos(x);
}

int main()
{
    double a;
    double b;
    double TOL;
    int N0;

    cin>>a>>b>>TOL>>N0;

    double FA = f(a);
    int index = 1;

    while(index <= N0) {
        double p = (a + b)/2.0;
        double FP = f(p);

        if(FP == 0 || (b-a)/2.0 < TOL) {
            cout<<p<<endl;
            return 0;
        }

        index++;

        if(FA * FP > 0) {
            a = p;
            FA = FP;
        }
        else {
            b = p;
        }
    }
    cout<<"Method failed after N0 iterations, N0 = "<<N0<<endl;
    return 0;
}
