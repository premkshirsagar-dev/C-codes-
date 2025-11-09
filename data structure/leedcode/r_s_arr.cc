#include <iostream>
#include<vector>
using namespace std;

int getpivot(vector<int>arr,int n){
    int s=0,e=arr.size()-1;
    while(s<e){
        int mid=s+(e-s)/2;
        if(arr[mid]>=arr[0]){
            s=mid+1;
        }
        else{
            e=mid;
        }
}
return s;

}

int binaryserach(vector<int>arr,int st,int en,int k){
    int s=st,e=en;
   
    while(s<=e){
        int mid=(s+(e-s)/2);
        if(arr[mid]==k){
            return mid;
              }
        else if(arr[mid]<k){
           
            s=mid+1;
        }
        else{
            e=mid-1;
        }
    }
        return -1;
    

}
int main() {
    vector<int>arr={7,8,9,1,2,3,4};
    int n=arr.size()-1;
int pivot=getpivot(arr,n);
cout<<" pivot :"<<pivot<<endl;
int target=9;
if(arr[pivot] <= target && target <= arr[n-1]){
   cout<< binaryserach(arr,pivot,n-1,target);

}else{
    cout<< binaryserach(arr,0,pivot-1,target);
}

    return 0;
}