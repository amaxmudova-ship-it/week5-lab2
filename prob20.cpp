#include<iostream>
#include<iomanip>
using namespace std;
int main() {
    cout<<fixed<<setprecision(15);
    for(int n=10000;n<=100000;n+=10000) {
        double pi=0.0;
        for (int j=1;j<=n;j++) {
            pi+=((j%2==0? -1.0:1.0)/(2.0*j-1));
        }
        pi*=4;
        cout<<"i= "<<n<<"---> Pi="<<pi<<endl;
    }
    return 0;
}
