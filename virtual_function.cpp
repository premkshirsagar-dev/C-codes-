#include <iostream>
using namespace std;

class baseclass {
public:

int var1;

 virtual  void show(){  // we use virtual function to override the default behavior //and the binding is happend at run time
cout<<" this is the base class variable "<<var1<<endl;
}
};

class derivedclass:public baseclass{
    public:
    int var2 =12;
    void show(){
        cout<<" this is the derived class variable "<<var2<<endl;
    }
};
int main() {

    baseclass obj_of_bace;        // object of bace class 
    derivedclass obj_of_derived;  // object of derived class

    baseclass* pointer_of_bace; // pointer of bace class 
    /* if we creating a pointer of any class like bace class which is pointting to object  of derived class then it is executed the function 
    of that  bace class,   because we have  the pointer of that bace class then it is execute bace class function  and if we pointting the  
    other class object even then ,it is execute base class of function due to their default behavior */
     
    //  pointer_of_bace=&obj_of_bace;
      pointer_of_bace=&obj_of_derived;  // here bace class pointer pointting to derived class of object ;
 
    pointer_of_bace->var1=24;
 pointer_of_bace->show();


    return 0;
}