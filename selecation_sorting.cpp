
// IN BUBBLE short array is run by (n-1) times

#include<iostream>
using namespace std;

void seleca_sorting(  int arr[],int n){
for(int i=0;i<n-1;i++){
    int samllest=i;
    for(int j=i+1;j<n;j++){
        if(arr[j]<arr[samllest]){
            samllest=j;
        }
    }
    swap(arr[i],arr[samllest]);
}
    
    for(int i=0;i<n;i++){
        cout<<"["<<i<<"] element of matrix : ";
        cout<<arr[i];
        cout<<endl;
    }
}
int main(){

    int arr[10],n;
    cout<<" enter the size of array ";
    cin>>n;
    for(int i=0;i<n;i++){
        cout<<" enter["<<i<<"] element of matrix : ";
        cin>>arr[i];
}
seleca_sorting(arr,n);

 return 0;
}

 