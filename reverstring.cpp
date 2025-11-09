#include<iostream>
using namespace std;


void revers(int arr[], int n){

    int s=0,e=n-1;
    while(s<=e){
        swap(arr[s],arr[e]); // this is predefind funcation for swapping the value of funcation 
        s++;
        e--;
    }
}
int main(){
    
    int arr[100],n;
    cout<<" enter your size of array ";
cin>>n;

for(int i=0;i<=n-1;i++){
    cout<<" enter your "<<i+1<< " element of array ";   // very easy and simple explaintion 
    cin>>arr[i];
}

revers(arr,n);
for(int i=0;i<=n-1;i++){
    cout<<arr[i];
}
return 0;
}