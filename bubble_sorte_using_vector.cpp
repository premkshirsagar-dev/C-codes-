#include <iostream>
#include<vector>
using namespace std;
void selecation(vector<int>&arr){      // in selecatoin sort we cheack each element of arry by it`s forword element 
      for(int i=0;i<arr.size()-1;i++){
        for(int j=i+1;j<arr.size();j++){
            if(arr[i]>arr[j]){
                swap(arr[i],arr[j]);
            }
        }
    }

}

int main() {
vector<int> vec={10,5,2,7,1,6,4};
for(int val:vec){
    cout<<val<<endl;
}
cout<<" after selecation sort :";
selecation(vec);
for(int val:vec){
    cout<<val<<endl;
}
    return 0;
}
