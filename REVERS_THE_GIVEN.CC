#include <iostream>
using namespace std;

class revers{
int arr[10];
    public:

    void setdata(int arr[],int n){
       
        for(int i=0;i<n;i++){
            cout<<" enter "<<i+1<<" element ";
            cin>>arr[i];
        }
       
    }
    void getdata(int arr[],int n){
         for(int i=0;i<n;i++){
            cout<<i+1<<" element ";
            cout<<arr[i]<<endl;

        }
    }
    void for_revers(int arr[],int n){
    
        for(int i=n;i>=0;i--){
             cout<<n-i<<" element ";
             cout<<" i="<<i;
             cout<<" n="<<n;
            cout<<" arr[i]= "<<arr[i]<<endl;
        }
    
    }
};

int main() {
    revers R;
    int n;
     cout<<" enter the size of n ";
        cin>>n;
        int arr[n];
    
    
    R.setdata(arr,n);
    R.getdata(arr,n);
    R.for_revers(arr,n);
    

    return 0;
}