#include <iostream>
using namespace std;

void selecation(int arr[],int n){
    // for(int i=0;i<n;i++){
    //     for(int j=i+1;j<n;j++){
    //         if(arr[j]<arr[i]){
    //             swap(arr[i],arr[j]);
    //         }
    //     }
    // }
    for(int i=0;i<n-1;i++){
        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[i]){
                swap(arr[i],arr[j]);
            }
        }
    }
    cout<<"   After sorting :\n";

    for(int i=0;i<n;i++){
        cout<<arr[i]<<endl;
       
    }
}
int main() {
    int arr[100],n;
    cout<<" Enter the size of array :";
    cin>>n;
    for(int i=0;i<n;i++){
        cout<<" enter "<<i+1<<" element :";
        cin>>arr[i];
    }
    selecation(arr,n);
    return 0;
}