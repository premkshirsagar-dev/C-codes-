#include<iostream>
using namespace std;

class teacher{
 private:  // private access modifire n
 float salary;

 public:  // public access modifier which is access data out of the class
string name;
string dep;

// methode
//  this also provide to use the funcation AND in  same class 

void setsalary( float s){

    salary=s;
}

float getsalary(){
    return salary;

}

};

int main(){

teacher t;

t.name="prem";
t.dep="CS computre sciernce";
t.setsalary(48000);
cout<<"NAME iS :";
cout<<t.name<<endl;
cout<<"DEPARTMENT iS :";
cout<<t.dep<<endl;
cout<<"SALARY iS :";
cout<<t.getsalary()<<endl;



return 0;

}