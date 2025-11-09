#include<iostream>

using namespace std;

int main(){
int n,r,arm=0,i;
cout<<" enter the number ";
cin>>n;
int c=n;

while(n>0){
    
    r=n%10;
    n=n/10;
    arm+=(r*r*r);

}

if(arm==c){
    cout<<" given number  "<<arm<< " is "<<" armstrong";

}
else{
    cout<<" given number is not an arm strong";

}

return 0;
}