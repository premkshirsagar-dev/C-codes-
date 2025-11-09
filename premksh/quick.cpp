#include<iostream>
using namespace std;
int main(){
    
    int n,j;
    int arr[100];
    cout<<" enter the number of array size ";
    cin>>n;

    for(int i=0;i<n;i++){
        cout<<" enter "<<i<<" element the array ";
        cin>>arr[i];
    }
    for(int i=0;i<n;i++){
        cout<<i<<" element of the array "<<arr[i]<<endl;
    }

    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if (arr[j]>arr[j+1]){

                int temp=arr[j];
                arr[i]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }
 cout<<" the array is in shorted order ";

    for(int i=0;i<n;i++){
        cout<<arr[i]<<endl;
    }
    return 0;
}