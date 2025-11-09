/* finding the first and last occurance of the arr using binary search */

#include <iostream>
#include<vector>
using namespace std;
 
int firstoccurance(vector<int>& arr,int n,int k){
    int s=0,e=arr.size()-1;
    int ans=-1;
    while(s<=e){
        int mid=(s+(e-s)/2);
        if(arr[mid]==k){
            ans=mid;
            e=mid-1;
        }
        else if(arr[mid]<k){
           
            s=mid+1;
        }
        else{
            e=mid-1;
        }
    }
        return ans;
    

}

int lastoccurance(vector<int>& arr,int n,int k){
    int s=0,e=arr.size()-1;
    int ans=-1;
    while(s<=e){
        int mid=(s+(e-s)/2);
        if(arr[mid]==k){
            ans=mid;
            s=mid+1;
        }
        else if(arr[mid]<k){
           
            s=mid+1;
        }
        else{
            e=mid-1;
        }
    }
        return ans;
    

}

int main() {

    vector<int>arr={1,1,2,2,2,2,3,4,5};
    int n=arr.size()-1;
    int k=2;
    pair<int,int>p;

    p.first=firstoccurance(arr,n,k);
    p.second=lastoccurance(arr,n,k);

    cout<<"firstoccurance of  " <<k<<" :"<<p.first<<endl;
    cout<<"lastoccurance of   "<<k<<" :"<<p.second<<endl;

int t=(p.second-p.first)+1;
cout<<" total number of occurance is :"<<t<<endl;
    return 0;
}