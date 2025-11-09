#include<iostream>
using namespace std;

int main(){

int n;
cout<<" enter your n th term valueb ";
cin>>n;
int hf=0;
for(int i=1;i<n;i++){

    if(n%i==0){  
            cout<<i<<endl;
        hf=i;
    }
}
cout<<" highest comman factor="<<hf;

return 0;
}