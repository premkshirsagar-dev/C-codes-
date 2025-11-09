#include<iostream>

using namespace std;

int main(){
    int arr[10],n,p;
    int num;
    cout<<" enter the size of array elment ";
    cin>>n;
    for(int i=0;i<n;i++){
    cout<<" enter the value of  "<<i+1<<" index ";
    cin>>arr[i];
    }

    for(int i=0;i<n;i++){
       cout<< "the value of : "<<i+1<<" index ";
        cout<<arr[i]<<endl;
    
        }

    cout<<" enter the number which you wanto insert  ";
    cin>> num;
    cout<<" now enter the position  at you want to insert the "<< num <<" number  ";
    cin>>p;
    cout<<" value of p ="<<p<<endl;

    for( int i=0;i<n;i++){
        if(i==p){
            arr[i]=num;
            break;
        }
        
    }

     cout<<" after inserting the number  in the arry"<<endl;
    for(int i=0;i<n;i++){
        cout<< "the value of : "<<i+1<<" index "<<endl;

        cout<<arr[i]<<endl;
    
        }
        return 0;

}