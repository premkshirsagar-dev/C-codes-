#include<iostream>

using namespace std;

class employee{   // the claas is called the blue print of object /

    private:
    float salary;  // private access modifire  / salaray this is the object of class        

    public:

    string name;
    string depat;
    string subject;

employee(){                                   // this is non parameterized constructor


    
    cout<< " non parameterized constructor ";
}

employee( string name,string depat,string subject) // this is parameterized constructor 

{
    this->name=name;                     // with pointer concept
     this->depat=depat;
     this->subject=subject;
}

void getter(){                         // this print the diffrent  attribute of object
    
    cout<<"name "<<name<<endl;
    cout<<"depat "<<depat<<endl;    
    cout<<"suject "<<subject<<endl;

 }

 void setsalary( float salary){
     this->salary=salary;
 }

float getsalary(){
    return this->salary;
}


};

int main(){

    employee e("prem","depart","subject");
    
    e.setsalary(239.6);
    e.getsalary();
    e.getter();


}