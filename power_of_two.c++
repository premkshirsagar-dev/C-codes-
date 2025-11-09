#include <iostream>
#include<math.h>
using namespace std;

bool is_power_of_two(int n){
    if(n>0){
        if((n&(n-1))==0){
            return true;
        }

    }
    return false;
}
int main() {
    int n;
    cout<<" entre the value of n :";
    cin>>n;
    for(int i=0;i<=n;i++){
        int ans=pow(2,i);
        cout<<ans<<" ";
    }
//    bool result=is_power_of_two(n);
// if(result==true){
//     cout<<" the value is found ";

// }
// else{
//     cout<<" the value is not exsite ";
// }
    return 0;
}