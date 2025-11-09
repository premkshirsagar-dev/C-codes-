#include <iostream>
using namespace std;

class animal{
    public:

    animal(){

        cout<<" Base class constructor \n";

    }
    void sound (){
        cout<< " Animal sound function \n";

    }
};
class dog :public animal{
    public:
    dog(){
        cout<<" Derived class constructor \n";

    } 
    void seek(){
        cout<<" Dog seek function \n";
    }
};
int main() {
    dog obj;
     obj.sound();
     obj.seek();

    return 
    0;
}