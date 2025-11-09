#include<iostream>
using namespace std;

int  main(){

    float cp;
    float sp;

    cout << " enter your cost  price ";
     cin>>cp;

     cout<< " enter your  cell price";
     cin>>sp;

if(sp>cp){
     int p=sp-cp;
    cout<<" you made a "<<p<<" profit ";
}

else if(sp<cp){
 int l=cp-sp;
    cout<<" you made a "<<l<< "loss";
}

else {
    cout<< " bhaw to bhaw de diya"<<endl;
    cout <<" kya kamana tu bhai hai re ";
}

}