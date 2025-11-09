#include<iostream>
#include<vector>
using namespace std;

int binarysearch( int start,int end,int target,vector<int>&vec){  
    // we can also pass the value as argument  


   


while (start<=end){
    int mid =(start+end)/2;
    if(target==vec[mid]){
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

    vector<int>vec={0,1,2,3,4,5,6,7,8,9};
    int t;

    for(int value:vec){

        cout<<value<<endl;
      
    }
    
    cout<<"enter the value of your target";
    cin>>t;
    int result=binarysearch(0,vec.size()-1,t,vec);
    // cout<<result;

if(result==-1){
    cout<<" given number is not fond in array";
 

}
else{
    cout<<" number is founded at "<<result<<" index ";
}
return 0;
}
