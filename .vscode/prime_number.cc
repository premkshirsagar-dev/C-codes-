#include <iostream>
using namespace std;

string isprime(int n){
    bool is_prime=1;
    for(int i=2;i<=n/2;i++){ // here when n=2 , then nis devided by 2 and then value is i<=1 ,here condition is false in starting then this will ! run 
        
        if(n%i==0)
        {
         is_prime=0;
            break;
        }
    }
    if(is_prime==0){
        return {" this is not a prime number because this is devided "};
    }
    else{
        return{" this is the prime number becuse this is not devide "};
    }

}

int main() {
    int n;
    cout<<" Enter your number ";
    cin>>n;

    string prime =isprime(n);
    cout<<prime<<" ";
    return 0;
}