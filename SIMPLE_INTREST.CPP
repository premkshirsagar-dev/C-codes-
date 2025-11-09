#include <iostream>
using namespace std;
float simp(int ti,float in,float p){
    return ((ti*in*p)/100);
}

int main() {

    int ti;
    float in,p;

    cout<<" enter the amount :";
    cin>>p;
    cout<<" enter the time :";
    cin>>ti;
    cout<<" enter the in:";
    cin>>in;
    float t=simp(ti,in,p);
    cout<<" the simple intreset is "<<t<<endl;

        return 0;
}