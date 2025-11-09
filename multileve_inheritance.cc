#include <iostream>
using namespace std;

class A
{
public:
    void baseclass()
    {
        cout << " class A ";
    }
};

class B : public A
{
public:
    void deriveclass()
    {
        cout << " class B ";
    }
};

int main()
{
    A obj;
    obj.baseclass();

    return 0;
}