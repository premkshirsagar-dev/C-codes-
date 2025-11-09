
#include<iostream>
using namespace std;

void bubble_sort(  int arr[],int n){
  for(int i=0;i<n-1;i++){
  int mid_index=i;
  for(int j=i+1;j<n;j++){
    if(arr[mid_index]>arr[j]){
    mid_index=j;
  }
 }
 
 swap(arr[mid_index],arr[i]);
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
 bubble_sort(arr,n);
  for(int i=0;i<n;i++){
        cout<<"["<<i<<"] element of matrix : ";
        cout<<arr[i];
        cout<<endl;
}
 return 0;
}
