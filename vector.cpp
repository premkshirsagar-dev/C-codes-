#include <iostream>
#include<vector>

using namespace std;

void basic(){
    // vector<int> vec;  // this is the empty vector
    vector<int>vec={12,34,1,76,76};
    cout<<" in first time the current size "<<vec.size()<<endl<<vec.capacity()<<endl; 
    for(int val:vec){  // this is the for each loop
        cout<<val<<endl;
    }
    vec.push_back(77);
    vec.push_back(77); vec.push_back(77);// the push_back funcation is used to add elmenent at last of vector 
    cout<<" after pushing the one value  the current size "<<vec.size()<<endl;
    for(int val:vec){  // this is the for each loop
        cout<<val<<endl;
    }
    vec.pop_back();
    cout<<" after pop the one value  form the end  the current size "<<vec.size()<<endl<<vec.capacity()<<endl;;
    for(int val:vec){  // this is the for each loop
        cout<<val<<endl;
    }
   
// for(int i=0;i<vec.size();i++){    // this is using simple loop
//     cout<<vec[i]<<endl;
// }
}



int main() {
    basic();
   
    return 0;
}