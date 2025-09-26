#include<iostream>
using namespace std;
int main() {
    int num,sum=0;
    cout<<"Enter the number : ";
    cin>>num;
    int temp=abs(num);
    while(temp>0) {
        sum+=temp%10;
        temp/=10;
    }
    cout<<"The sum of the digits: "<<num<<"is"<<sum<<endl;
    return 0;
}
