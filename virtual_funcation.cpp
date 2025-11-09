#include <iostream>
using namespace std;

class Bace{
    public:
    int va=12;
     void display(){
        cout<<" this is the bace class ";

    }
};

class Derived:public Bace{
    public:
    int va=11;
    void display(){
        cout<<" this is the derived class ";

    }
};
int main() {

   
    Bace ob_of_base;
    Derived ob_of_derived;

    Bace * base_pointer;
    base_pointer=&ob_of_derived;
    
// ob_of_base.va=12;
//  ob_of_base.display();
base_pointer->display();
return 0;
}   