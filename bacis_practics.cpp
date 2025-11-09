#include<iostream>
#include<string>

using namespace std;

class student{
public:
string name;
double *cgpaptr;

// now this is the constructor which invoke when we create the object 
student( string name ,float cgpa){
    this->name =name;
   cgpaptr=new double;            // here dynmically aloting a new memory 
   
   *cgpaptr=cgpa;

}

student(student &obj){
    this->name=obj.name;
    this->cgpaptr=obj.cgpaptr;
}

void dislplay(){

    cout<<name <<endl;
    cout<<*cgpaptr<<endl;

}


};

int main(){

    student s1("rahul kumar ",98.7);
    s1.dislplay();
    student s2(s1); 
   
    *(s2.cgpaptr)=99.9;
   // default copy constructor :
    //  s2.dislplay();
    s1.dislplay();

    return 0;

}