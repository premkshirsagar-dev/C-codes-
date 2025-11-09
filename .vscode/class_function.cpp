#include <iostream>
using namespace std;

class bookbank {

public:
    string name;
    int page;
    float price;
    string author;


    void changedepat( float price){
 this-> price=price;
    }

    float  getsalary(){
        return  this->price;
    }

     void getvalue(){

        cout<<" name of book is :"<<name<<endl;
        cout<<" page number of book : "<<page<<endl;
        cout<<"price of book : "<<price<<endl;
        cout<< " author of book : "<<author<<endl;

     }

     ///////////////CONSTRUCTORE////////////////////
     bookbank(){
        cout<< " enter the information of teacher"<<endl;
     }

     void setvaluse(){
  
        cout<<" enter name of book";
        cin>>name;
        cout<<" ENTER page number";
        cin>>page;

        cout<<" enter price of book";
        cin>>price;
        cout<<" enter name of author";
        cin>>author;

     }
};




int main() {
    bookbank b1;

b1.setvaluse();
b1.getvalue();


return 0;
    
}
