#include <iostream>
using namespace std;
int main() {
    int num;
    int positives=0, negatives=0, count=0, total=0;
    cout<<"Enter integers: ";
    while (true) {
        cin>>num;
        if (num==0) break;
        if (num>0)
            positives++;
        else if (num<0)
            negatives++;
        total+=num;
        count++;
    }
    if (count==0) {
        cout<<"No numbers are entered except 0"<<endl;
    } else {
        double average=total/count;
        cout<<"Positives: "<<positives<<endl;
        cout<<"Negatives: "<<negatives<<endl;
        cout<<"Total: "<<total<<endl;
        cout<<"Average: "<<average<<endl;
    }
    return 0;
}
