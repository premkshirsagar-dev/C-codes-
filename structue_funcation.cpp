#include<iostream>
#include<string>
using namespace std;

class teacher{
public:

string name ;
float salary;
string d;
 
///////// value setter funcation/////////////

void setter(string name ,float salary,string d){

    this->name=name;
    this->salary=salary;
    this->d=d;

}

/////////// this funcation for getter valude //////
void getter(){

   cout<<"  the name of teacher"<<name<<endl;
   cout<<"  the salary of teacher"<<salary<<endl;
     cout<<" department of teacher"<<d<<endl;

  } 
//// this funcatino will assing the value //////
  void assingthevalue(){
cout<<" enter the name of teacher :";
cin>>name;
cout<<"enter the salary of teacher :";
cin>>salary;
cout<<"enter the department of teacher :";
cin>>d;
cout<<endl<<endl; 
  }

};





int main(){
 teacher t1;
t1.assingthevalue();  // this is uas for take the input from user 
t1.setter( t1.name,t1.salary,t1.d);
t1.getter();
return 0;

}