#include<iostream>
using namespace std;
#ifdef_WIN32
#include <windows.h>
#else
    #include <unistd.h>
#endif
int main() {
    int seconds;
    cout<<"Enter seconds: ";
    cin>>seconds;
    while(seconds>0) {
        seconds--;
        if(seconds>1)
            cout<<seconds<<"seconds remaining"<<endl;
        else if (seconds==1)
            cout<<seconds<<"second remaining"<<endl;
#ifdef_WIN32
            Sleep(1000);
            #else
sleep(1)
#endif

    }
}
