#include<iostream>
using namespace std;

void prime(int a,int b){
   bool isprime=1;
    for(int num=a;num<=b;num++){
        int i;
        for(i=2;i<num/2;i++){
            if(num%i==0){
                isprime=0;
                break;
            }
        }
       if(isprime==1){
        cout<<num<<endl;
       }
       cout<<num<<endl;

    }
}
int main(){

    int a,b;
    cout<<"  enter a,b number ";
    cin>>a>>b;
    prime(a,b);
    return 0;

}

