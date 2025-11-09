// IN BUBBLE short array is run by (n-1) times

#include<iostream>
using namespace std;

void bubble_sort(  int arr[],int n){
    for(int i=0;i<n-1;i++){
        bool issawp=false;
        for(int j=0;j<n-i-1;j++){

        if(arr[j]>arr[j+1]){

        swap(arr[j],arr[j+1]);
        
        issawp=true;
         }
       }
       if(!issawp){
        return;
       }
    }
  
}
int main(){

    int arr[10],n;
   
    cout<<" enter the size of array ";
    cin>>n;
     if(n>10){
        cout<<" not valid :";
        exit(0);
    }
    for(int i=0;i<n;i++){
        cout<<" enter["<<i<<"] element of matrix : ";
        cin>>arr[i];
}
 bubble_sort(arr,n);
  for(int i=0;i<n;i++){
        cout<<"["<<i<<"] element of matrix : ";
        cout<<arr[i];
        cout<<endl;
}
 return 0;
}
