// #include<iostream>
// #include<string>

// using namespace std;

// class student{
// public:

// string name;
// double cgpaptr;

// student(string name ,double cgpaptr){
//     this ->name =name;
//     this->cgpaptr=cgpaptr;
// }

// student(student &s1){
//     this->name=s1.name;
//     this->cgpaptr=s1.cgpaptr;

// }

// void dislplay(){

//     cout<<name <<endl;
//     cout<<cgpaptr<<endl;
// }


// };

// int main(){

//     student s1(" rahul kumar",64.4);
//     s1.dislplay();
  

//     return 0;

// }


#include<iostream>
#include<string>

using namespace std;

class student{
public:

string name;
double *cgpaptr;   // here now normal cgpa in pointer form

student(string name ,double cgpa){  // in this constructor we are allocating new memory
    this ->name =name;
    cgpaptr = new double;
    *cgpaptr=cgpa;

}

student(student &s1){
    this->name=s1.name;
    // this->cgpaptr=new double;
    this->cgpaptr=(s1.cgpaptr);

}

void dislplay(){

    cout<<name <<endl;
    cout<<*cgpaptr<<endl;
}


};

int main(){

    student s1(" rahul kumar",64.4);
    student s2(s1);
    s2.dislplay();
    
  

    return 0;

}

