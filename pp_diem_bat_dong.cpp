#include <iostream>
#include <cmath>

using namespace std;
double g(double x) {
    return sqrt(2*x);
}
int main()
{
    double p0;
    double TOL;
    int N0;
    cin>>p0>>TOL>>N0;

    int i = 1;

    while(i <= N0) {
        double p = g(p0);

        if(fabs(p - p0) < TOL) {
            cout<<p;
            return 0;
        }

        i = i +1;
        p0 = p;
    }
    cout<<"The method failed after N0 iterations, N0 = "<<N0<<endl;
    return 0;
}
