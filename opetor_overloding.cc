#include<iostream>
using namespace std;

class number{
   private:

int value;

public:
 number(int v){

    value=v;
 }

 // over loading unary minuas (-) operator 
 void operator-(){

    value=-value;
 }
 void display(){
    cout<<" value : "<< value <<endl;

 }


};

int main(){
  
    int n;
    cout<<" enter the value of number :";
    cin>>n;
     number num(n);

cout<<" befor the operator overloading : ";
num.display();
-num;
cout<<" after operator overloading : ";
num.display();

return 0;
}