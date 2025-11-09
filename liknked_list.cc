#include <iostream>
#include<list>
using namespace std;

int main() {
    list<int>l={1,2,3,4,5,6};
    cout<<" befor insertion \n";
    for(int val:l){
        cout<<val<<endl;
    }
     advance(l.begin(),2);
l.insert(l.begin(),3);
cout<<" aftre insertion \n";
    for(int val:l){
        cout<<val<<endl;
    }
    return 0;
}