#include<iostream>
#include<climits>

using namespace std; 

int main(){
int x;
cout<<" enter the value of n";
cin>>x;

int rev=0;

while(x!=0){

    int digit=x%10;  // remainder
if(rev>INT_MAX/10||(rev==INT_MAX/10&&digit>7)){
    return 0;
}
if(rev<INT_MIN/10||(rev=INT_MIN/10&&digit < -8)){
    return 0;
}
       
    rev=(rev*10)+digit;
    x=x/10;
    
}
cout<<" the rever of given integer : ";
    cout<<rev;
    return 0;
}