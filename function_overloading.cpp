#include <iostream>
#include<string>
using namespace std;

 
class calculator{
    public:
    // adds two numbers
    int add(int a,int b){
        return a+b;

    }
     // adds three numbers
     int add(int a,int b,int c){
        return a+b+c;
    }
    // adds two float type numbers
    int add(float a,float b){
        return a+b;
    }
    // this function return combine of string 
    string add(string a,string b){
        return a+b;
    }
 };

int main() {
    
    calculator cal;

    cout<<"  Welcome to the function overloading function  ";
     cout<<" choose your chooice ";
     cout<<" 1 for addition : \n 2 for sum of three numbers : \n 3 for sum of two float numbers :\n 4 for combine to string ";
      int chooice ;
      cin>>chooice;
      switch(chooice){
        case 1:{
            cout<<" enter two numbers "
        }

      }
    return 0;
}