#include<iostream>
using namespace std;

int main(){

    float l;
    float b;

    float a=0;
    float p=0;
    cout<< " enter your lenth ";
    cin>> l;

    cout<<" enter your breath";
    cin>>b;

    a=l*b;
    p=2*(l+b);

 cout<<a<<endl;
 cout<<p<<endl;


    if(a>p){

    cout<<" area is  grether then  parameter" << a ;
    }

    float d=a-p;
    cout<<d;
}