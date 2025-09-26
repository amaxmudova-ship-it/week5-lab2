#include<iostream>
using namespace std;
int main() {
    int num;
    cout<<"Enter a number: ";
    cin>>num;
    cout<<"Factors: ";
    int divisor=2;
    while (num>1) {
        while (num%divisor==0) {
            cout<<divisor;
            num/=divisor;
            if (num>1) cout<<", ";
        }
        divisor++;
    }
    cout<<endl;
    return 0;
}
