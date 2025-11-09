#include <iostream>
#include<string>
using namespace std;

class person{
    public:
    string name;
    int age;

    preson(){

       cout<<" this is bace calss ";
    }

};
class student :public person {
    public:
int roll;
student(){
 cout<<"this is derived class  \n";
}
void getinfo(){
    cout<<" name."<<name<<endl;
    cout<<" age."<<age<<endl;
    cout<<" roll num."<<roll<<endl;
}

};

int main() {
person s1;
student s2;

s2.name="prem kshirsagar ";   
s2.age=18;
s2.roll=24;

s2.getinfo();

    return 0;
}