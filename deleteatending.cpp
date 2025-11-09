#include<iostream>
using namespace std;

void deletion(  int arr[],int n,int &num){

    arr[n]=num;
    return;
}

int main(){



    int arr[100],n,num;
    cout<<" enter the size of array";
    cin>>n;

    for( int i=0;i<n;i++){

        cout<<"enter the element of arry"<<endl;
        cin>>arr[i];
    }
    cout<<" enter the number that you wnat to isreting at ending "<<endl;
    cin>>num;
    deletion(arr,n,num);

}