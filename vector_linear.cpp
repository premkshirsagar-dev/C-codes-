#include <iostream>
#include<vector>
using namespace std;
void  linear( vector<int>& vec,int t){
int i;
int flag=0;
    for(i=0;i<vec.size();i++){
        if(vec[i]==t){
            
            flag++;
            cout<<" number is occurs  at [position]"<<flag;
            
        }
    }
    if(flag==0){
        cout<<" the number is not exist  ";
    }
    else{
        cout<<" the number is exist ";
    }

}

int main() {
    vector<int>vec={12,12,34,45,56,67};
    cout<<" enter the element ";

    vec.push_back(70);

    for(int val:vec){
        cout<<val<<endl;
        } 
         int l=0;
        int t=0;
        cout<< " enter your target element that you want to search "<<endl;
        cin>>t;

    linear(vec,t);
    
    return 0;
}