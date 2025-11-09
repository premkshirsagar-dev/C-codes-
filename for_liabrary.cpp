 #include <iostream>
 #include<cstring>   // this for strcpy() fucation 
using namespace std;

class liabrary{    // this program for liabary system 
    private:
    char  name[20];
    char publication_author[20];
    float price;
    public:

    liabrary( const char* nam, const char* author,float price){  // constructur for get the value using const char pointer 

        strcpy(name,nam);                                       // using strcpy() predefine funcation 
        strcpy(publication_author,author);
        this->price=price;
    }


    void display(){   // this function printing the values

        cout<<endl<<" The name of that book : "<<name<<endl;
        cout<<" The publication_author  of that  book is :"<<publication_author<<endl;
        cout<<" The price of that "<<name<<" book is  "<<price<<endl;
    
    }

    
};

int main() {
    
    char name[20], publication[20];
    float  price;
cout<<" Enter the name of that book : ";
cin.getline(name ,20);      // here cin.getline funcation is for to get input of string using 

cout<<" Enter the publication/author of that book : ";
cin.getline(publication,20);

cout<<" Enter the price of that book : ";
cin>>price;

liabrary b1(name,publication,price);
b1.display();


      return 0;
}