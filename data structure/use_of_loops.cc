#include <iostream>
using namespace std;


int main() {

    // int n;
    // cout<<" enter the n ";
    // cin>>n;

    // int i=1;
    // for(;;){
    //     if(i<=n){
    //         cout<<i<<" ";
    //     }
    //     else{
    //         break;

    //     }
    //     i++;
    // }

    // for(int i=0;i<=5;i--){
    //     cout<<i<<" ";
    //     i++;          // infinite loop 
    // }

    // for(int i=0;i<=15;i+=2){
    //     cout<<i<<" ";
    //     if(i&1){
    //           // here each time i is return 1  then this conditon 
    //           // is true then it is skip reamming body of loop
    //     continue;
    //     }
    //     i++;
    // }

    for(int i=0;i<5;i++){
        for(int j=1;j<=5;j++){
            if(i+j==10){
                break;
            }
            cout<<i<<" "<<j<<endl;
        }
        
    }
    return 0;
}