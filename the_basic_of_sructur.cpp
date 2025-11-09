#include<iostream>
#include<string>
using namespace std;

struct student
{
int  roll;
string name;
float marke;

};

student s;
student *stu=&s;

int main(){

    cout<<" enter the roll number of the studend ";
    cin>>s.roll;
    cout<<" the "  <<s.roll<<" roll number of student";

    cout<<"enter the name of student ";
    cin>>stu->name;
    cout<<" the "<<stu->name<<" is the name of student ";




        return  0;
}