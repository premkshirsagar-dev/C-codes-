#include<iostream>

using namespace std;

void primeornot( int n,bool flag){
int i;
for( i=2;i<n/2;i++){
    if(n%i==0){
        cout<<" number is non prime ";
        flag=0;
        break ;

     }

}

if(flag==1){
    cout<<" given number is prime ";
}
else if(flag==0){
    cout<<"number is composite";
}
else{
    cout<<" number neither prime nor composite";
}

}
int main(){

    int n;

    cout<< " ENTER your number ";
    cin>>n;

    bool flag=1;
primeornot(n,flag);
return 0;
}