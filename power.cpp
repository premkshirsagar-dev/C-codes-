#include<iostream>
using namespace std;

int main(){

    int p=1,i=0,n=0,y=0;

    cout<<" Enter your number that you want to find power : ";
    cin>>n;
    cout<<" enter your number of power that you want to find : ";
    cin>>y;
    for(i=1;i<=y;i++){
        
        p=p*n;

    }

    cout<<p<< " is the power of  given number "<<n<<" of "<<y<<endl;

}