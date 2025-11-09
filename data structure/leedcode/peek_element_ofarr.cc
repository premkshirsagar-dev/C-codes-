/* finding the first and last occurance of the arr using binary search */

#include <iostream>
#include<vector>
using namespace std;

int peek_number(vector<int>& arr,int n){
    int s=0,e=arr.size()-1;
    
    while(s<e){
        int mid=s+(e-s)/2;

        if(arr[mid]<arr[mid+1]){
            s=mid+1;
        }

        else if(arr[mid]>arr[mid+1]){
           
            e=mid;
        }
    
    }
         return s;
 
}

int main() {

    vector<int>arr={0,0,1,2,3,4,5,4,3,2,1,0};
    int n=arr.size()-1;
cout<<" peek of arr is : "<<peek_number(arr,n);
   
    return 0;
}