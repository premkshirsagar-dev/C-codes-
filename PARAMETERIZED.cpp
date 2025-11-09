#include<iostream>
using namespace std;

 class teacher {
   
 public: 
string name;
string subject;  // propretise declaration of object/ ATRRIBUTE
float price;



    teacher(string n,string sub,float p ){ // parameterized constructor

      
      name=n;
      subject=sub;
      price=p;

    }

     void getvalue(){

        cout<<" name"  << name<<endl;
        cout<<" subject" <<subject<<endl;
        cout<<" salary" <<price<<endl;
     }

 };

 int main(){

    teacher t1("prem kshirsagar","computer science ",2344.4);
       t1.getvalue();
    return 0;

 }