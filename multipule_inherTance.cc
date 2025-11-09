#include <iostream>
using namespace std;
 
class A{
public:
    void bace_class1(){
        cout<<" This  is class A :"<<endl;

    }
};
class B{
    public:
    void bace_class2(){
        cout<<" This is class B :"<<endl;
    }
};
class C:public B,public A{
    public:
    void display(){

    cout<<" This is derived from A and B :"<<endl;
    }
};
int main() {
    C multiple;
    multiple.bace_class1();
    multiple.bace_class2();
    multiple.display();

    return 0;
}
