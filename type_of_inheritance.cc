#include <iostream>
using namespace std; // hierachical class A
class vehical{       //                  /\
 //                               class B    class C
    public:
    void wheel(){
        cout<<" every vehical contain some wheel ";

    }
};

class car :public vehical{
    public:
    void display(){
        cout<<" car has 4 wheel ";
    }
};
class bike: public vehical{
    public:
    void display(){
        cout<<" bike has 2 wheels ";
    }
};

int main() {
    vehical v1;
    v1.wheel();
   
    bike b1;
    b1.wheel();
    return 0;
}