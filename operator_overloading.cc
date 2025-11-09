#include <iostream>
#include <cstring>
using namespace std;

class String {
    char str[100];
public:
    String(const char* s = "") {
    
         strcpy(str, s); 
        }

    // bool operator==(String obj) { 
    //     return strcmp(str, obj.str) == 0;
    //  }

    bool operator==(String object){
        return strcmp(str,object.str)==0;
    }

    void display() {
        
         cout << str << endl;

         }
};

int main() {
    char k1[10],k2[10],k3[10];
    cout<<" ENTER YOURE FIRST STRING :";
    cin>>(k1);
    cout<<" ENTER YOURE SECOND STRING :";
    cin>>(k2);
    cout<<" ENTER YOURE THIRDH STRING :";
    cin>>(k3);



    String s1(k1),s2(k2),s3(k3);

    if (s1 == s2)
        cout << " first and second Strings are equal" << endl;
    else
        cout << "first and second Strings are not equal " << endl;

    if (s1 == s3)
        cout << "first and thirdh Strings are equal" << endl;
    else
        cout << "first and thirdh Strings are not equal" << endl;
  return 0;
  
}