
#include<iostream>
using namespace std;


  int linearserch( int arr[], int size){

    int n,c=0;
    bool a;
    cout<<" entre your number that you want to serach";
    cin>>n;

    for( int i=0;i<size;i++){
   
        if(arr[i]==n){
        c++; 
        cout<<" the "<<n<<" is occurs at position  "<<i+1<<" time in given array"<<endl;
        bool a=1;
    }
    
    else{
      bool a=0;
    }
}

if(a==1){
cout<< " given "<<n <<" is found in array"<<c<<" time ";
}
else{
  cout<< " given "<<n <<" is  not found in array"; 
}

  }

int main(){

     // two type of seraching -> 1. linear 2. binary

     int arr[100],size;
     cout<< " enter the size of arry";
     cin>>size;

     
     for( int i=0;i<size;i++){
        cout<<" enter: " <<i <<" element of array";
        cin>>arr[i];
     }
   linearserch(arr,size);
    return 0;

}