#include<iostream>
#include<iomanip>
using namespace std;
int main() {
    double rent=1000.0;
    double rate=0.03;
    double total5years=0.0;
    cout<<fixed<<setprecision(2);
    for (int year=1;year<=5;year++) {
        double yearlyRent=rent*12;
        cout<<"Year "<<year<<": "<<"Monthly rent=$"<<rent<<", Yearly total=$"<<yearlyRent<<endl;
        total5years+=yearlyRent;
        rent *=(1+rate);
    }
    cout<<"---------------------------------"<<endl;
    cout<<"Monthly rent after 5 years: $"<<rent/(1+rate)<<endl;
    cout<<"Total rent for 5 years: $"<<total5years<<endl;
    return 0;
}

