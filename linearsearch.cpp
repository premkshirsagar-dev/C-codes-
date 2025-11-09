// #include<iostream>
//  using namespace std;

//  int linearsearch( int arr[],int n,int target){
// int c=0;
//     for(int i=0;i<n;i++){

//         if(arr[i]==target)
//         return i;
//     }
//     return -1;

//  }
//  int main(){

//     int arr[100],n,target;
//     cout<<" enter the size of array element ";
//     cin>>n;

//     for( int i=0;i<n;i++){
//         cout<<" enter "<<i+1<<" element ";
//         cin>>arr[i];
//     }
//     cout<< "enter your target value ";
//     cin>>target;

//     int result=linearsearch(arr,n,target);
//     if(result==-1){
//         cout<<"  target element  is not founded in given array";

//     }
//     else{
//         cout<<" target element is found at "<<result<<"position";

//     }
//     return 0;
//  }


#include<iostream>
 using namespace std;

 void linearsearch( int arr[],int n,int target){
int c=0;bool flag=0;
    for(int i=0;i<n;i++){

        if(arr[i]==target){
            c++;
            flag=1;
            cout<<" numbre is ocuurs at "<<i+1<<" position \n";
        }
    }
    // cout<<flag<<endl;
    if(!flag){  //flag==0;
cout<<" the given number is not  exist ";
    }
    else{ //flag==1;
        cout<<"number is exist ";
    }
    

 }
 int main(){

    int arr[100],n,target;
    cout<<" enter the size of array element :";
    cin>>n;

    for( int i=0;i<n;i++){
        cout<<" enter "<<i+1<<" element :";
        cin>>arr[i];
    }
    cout<< "enter your target value :";
    cin>>target;

    linearsearch(arr,n,target);
    
    return 0;
 }