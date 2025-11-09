#include<iostream>
using namespace std;

void insertion(  int arr[],int n, int capcity){
int index;
cout<<" enter the index in which you want to insert the element ";
cin>>index;
int num;
cout<<" enter the number which you want to insert at position "<< index<<" ";
cin>>num;
 int i;
if(n<capcity){

    for( i=n;i>=index;i--){
        arr[i]=arr[i-1];

    }
    arr[index]=num;
    n++;

}

       for(int i=0;i<n;i++){
            cout<< i<< ": array element is "<<arr[i]<<endl;
        } 

}

void traversal( int arr[],int n){

    for(int i=0;i<n;i++){
        cout<< i<< ": array element is "<<arr[i]<<endl;
    }

}

int main(){
    int arr[100],n;
    int capcity=100;
    cout<<" entre the size of arry";
    cin>>n;
for( int i=0;i<n;i++){
    cout<<" enter: " <<i <<" element of array";
    cin>>arr[i];

}
traversal(arr,n);
insertion(  arr,n, capcity);
// traversal(arr,n);


return 0;
}