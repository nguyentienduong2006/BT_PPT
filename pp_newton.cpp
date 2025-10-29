#include <iostream>
#include <cmath>

using namespace std;
double f(double x) {
    return x*x*x - 2*x;
}
double ff(double x) {
    return 3*x*x - 2;
}
int main()
{
    double p0, TOL;
    int N0;
    cin>>p0>>TOL>>N0;

    int i = 1;

    while(i <= N0) {
        double p = p0 - (f(p0)/ff(p0));

        if(fabs(p - p0) < TOL) {
            cout<<p;
            return 0;
        }

        i = i + 1;

        p0 = p;
    }
    cout<<"The method failed after No iterations, N0 = "<<N0<<endl;
    return 0;
}
