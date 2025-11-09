#include<iostream>
using namespace std;

 void  deletion(int arr[],int &n,int position){
 
    if(position>=n||position<0){
    cout<<" Invailid position ";
    return;
    }

    for( int i=position;i<n-1;i++ ){
        arr[i]=arr[i+1];
       }
    n--;
 }
 void display( int arr[], int n){
    
    for(int i=0;i<n;i++){
        cout<< i<< ": array element is "<<arr[i]<<endl;
    }
 }

 
int main(){

    int arr[100],n,t;

    cout<<"enter the size of array ";
    cin>>n;
    // cout<<" !! only enter data in accending order !!"<<endl;

    for( int i=0;i<n;i++){
        cout<<" enter: " <<i <<" element of array";
        cin>>arr[i];
    }

    int position;
    cout<<" enter position from you want to delete the number ";
    cin>>position;

    deletion(arr,n,position);

    display(arr,n);


}