#include <iostream>
using namespace std;

class scooty {       // and the scooty is the base class or parent clsaa
    public:
    int topspeed;
    float mileage ;

};

class bike:public:scooty{  // here bike is a derived class /chlid class
    public:
    int gears;
};



int main() {

    return 0;
}