#include <iostream>
#include<vector>
using namespace std;
 int partition(vector<int>&arr,int s,int e){

    int index=s-1,pivot=arr[e];
    for(int j=s;j<e;j++){
        if(arr[j]<=pivot){
            index++;
            swap(arr[j],arr[index]);
        }
    }
    
    index++;
    swap(arr[e],arr[index]);
return index;
 }

void sort(vector<int>&arr,int s,int e){
    if(s<e){
    int pivot=partition(arr,s,e);
    sort(arr,s,pivot-1);
    sort(arr,pivot+1,e);
  }
  
}
int main() {
    vector<int>vec={2,1,3,4,5,6};
 
    sort(vec,0,vec.size()-1);

    for(int val: vec){
        cout<<val<<endl;
    }
    return 0;
}