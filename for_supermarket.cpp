#include <iostream>
#include<cstring>
using namespace std;

class supermarket{
    private:

    char itemname[20];
    float price;
    int quntity;

    public:
    // constructur to assign the values'

supermarket( const char *itemname ,int quntity,float price){

    strcpy(this->itemname,itemname);
    this->price=price;
    this->quntity=quntity;
}


    void calculate(int quntity,float price){

       float money=quntity*price;

       cout<<endl<<" The minimun cost price of producut  :"<< money <<endl;
       cout<<" The cost of that product is "<<price<<"$ "<<endl;
       money=money+(money*0.15);
    
      cout<<" Total money After including 15%"<<" GST ";
      cout<<" The total money :"<< money <<endl;

    }


};
int main() {
 char itemname[20];
 cout<<" Enter the name of  item :";
 cin.getline(itemname,20);

 float price;
 cout<<" Enter the price of the that item :";
 cin>>price;

 int quntity;
 cout<<" Enter the number of quntity of that product :";
 cin>>quntity;

 supermarket p1(itemname,quntity, price);

p1.calculate(quntity,price);
    return 0;
}