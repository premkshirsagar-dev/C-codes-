#include <iostream>
#include<vector>
using namespace std;

int main() {

    vector<int>vec={1,2,3,4,5,6,7,8};
//     vec.pop_back();

//   vec.erase(vec.begin());
//   vec.erase(vec.begin()+1);  /// this function take big O(n) time complecity

  // we can erase number eith in rang 

  vec.erase(vec.begin()+2,vec.begin()+4);
    for(int val:vec){
        cout<<val<<" ";
    }
    
    return 0;
}