#include <iostream>
using namespace std;

int main()
{

    string name_of_person;
    cout << " Enter the  name of person : ";
    getline(cin, name_of_person); // this is using getline for full line input
   //  cin>>name_of_person; this is using simple cin for single word
    cout << " The  name of person  is :" << name_of_person << endl;
    return 0;
}