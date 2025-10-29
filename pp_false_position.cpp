#include <iostream>
#include <cmath>

using namespace std;
double f(double x) {
    return x*x*x - 2*x;
}
int main()
{
    double p0, p1, TOL;
    int N0;

    cin>>p0>>p1>>TOL>>N0;

    int i = 2;
    double q0 = f(p0);
    double q1 = f(p1);

    while(i <= N0) {
        double p = p1 - q1*(p1 - p0)/(q1 - q0);

        if(fabs(p - p1) < TOL) {
            cout<<p;
            return 0;
        }

        i = i + 1;
        double q = f(p);

        if(q*q1 < 0) {
            p0 = p1;
            q0 = q1;
        }

        p1 = p;
        q1 = q;
    }
    cout<<"The method failed after N0 iterations, N0 = "<<N0;
    return 0;
}
