#include <iostream>
using namespace std;

class studend{
public:
    int prem(){
        cout<<" my name is prem ";
return 12;
    }
    string  prem(string p){
         string prem=p;
        return prem; 
    }
    int prem(int a,int b){
        return a*b;
    }
};

int main() {

    studend s;
    cout<<s.prem()<<endl; 
    cout<< s.prem("prem")<<endl;
    cout<<s.prem(10,20)<<endl;
    return 0;
}