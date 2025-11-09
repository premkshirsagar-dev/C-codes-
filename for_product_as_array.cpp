#include <iostream>
#include<cstring>
using namespace std;

class supermarket{
    private:

    char itemname[20];      // this is progarm for supermarket system 
    float price;
    int quntity;

    public:
    // constructur to assign the values'

    supermarket(){

    }
supermarket( const char *itemname ,int quntity,float price){

    strcpy(this->itemname,itemname);
    this->price=price;
    this->quntity=quntity;
}

    void calculate(){

       float money=quntity*price;
       
       cout<<endl<<" The minimun cost price of producut  :"<< money <<endl;
       cout<<" The each "<<itemname<<" product cost is "<<price<<endl;
       money=money+(money*0.15);
      
      cout<< " This price after 15 percent GST: ";
      cout<<" The total money :"<< money <<endl;

    }

};

int main() {
    char itemname[20];
    float price;
    int quntity;

    supermarket p1[100];
    int n;
    cout<<" Enter the number of products  that you want to purched  : ";
    cin>>n;
    cin.ignore();

    for(int i=0;i<n;i++){
            
    cout<<" Enter the name of that "<<i+1<<" product :";
    cin.getline(itemname,20);
   
    cout<<" Enter the price of "<<i+1<<" the that item :";
    cin>>price;
   
    cout<<" Enter the number of quntity of that "<<i+1<<" product :";
    cin>>quntity;
    cin.ignore();
    cout<<endl;
   
     p1[i]=supermarket(itemname,quntity,price);
    }
   
    for(int i=0;i<n;i++){

   p1[i].calculate();

    }
       return 0;
   }