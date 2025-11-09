#include <iostream>
using namespace std;

class classname
{

private:
    int data;

public:
    classname()
    { 
        data = 0;
    }
    void display()
    {
        cout << " the value of lenght is " << data << " ";
    }
    // friend function declearation
    friend void setdata(classname &data, int lenth);
};

void setdata(classname &data, int lenth)
{
    data.data = lenth;
}

int main()
{
    classname data_obj;
    int n;
    cout << " enter the value :";
    cin >> n;

    setdata(data_obj, n);

    data_obj.display();
    return 0;
}