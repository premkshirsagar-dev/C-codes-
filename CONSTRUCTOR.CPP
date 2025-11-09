#include<iostream>
using namespace std;

class teacher{

public:
string name;
string dep;
string sub;

// non parameterized 

// teacher(){

//     cout<<" i am  user created constructor ";
     
// }

void getter(){

cout<<"prem "<<name<<endl;
cout<<"department "<<dep<<endl;
cout<<"subject "<<sub<<endl;
 
}

teacher(){

name= "prem";
dep="c++";
sub="computre scince ";

}

   
};


int main(){

teacher obj;  // this by default call to internally  to (non parameterized constructor);
// cout<<obj.name<<obj.dep<<obj.sub;
 obj.getter();
return 0;
}