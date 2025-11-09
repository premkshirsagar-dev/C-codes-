#include<iostream>
using namespace std;

int binarysearch( int start,int end,int target, int arr[]){


   
//     while(start<=end){
        
//         int mid=(start+end)/2;
//         if(target==arr[mid]){
//             return mid;
//         }
//         if(target<arr[mid])
//         end=mid-1;
//         else
//         start=mid+1;
//      }
//   return -1;
// }
while (start<=end){
    int mid =(start+end)/2;
    if(target==arr[mid]){
        return mid;

    }
    if(target<mid){
         end=mid-1;
    }
    else{
        start=mid+1;
    }
}
}

int main(){

    int arr[100],n,t;

    cout<<"enter the size of array ";
    cin>>n;

    cout<<" !! only enter data in accending order !!"<<endl;

    for(int i=0;i<n;i++){
        cout<<"enter your "<<i+1<<" element";
         cin>>arr[i];

    }
    
    cout<<"enter the value of your target";
    cin>>t;
    int result=binarysearch(0,n-1,t,arr);
    // cout<<result;

if(result==-1){
    cout<<" given number is not fond in array";
 

}
else{
    cout<<" number is founded at "<<result<<" index ";
}
return 0;
}
