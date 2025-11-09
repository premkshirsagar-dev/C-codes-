#include <iostream>
using namespace std;   // this progarm for operator overloading 
class FLOAT {

    private:  
    float value;
    public:  

    FLOAT( float  value){
        this->value=value; 
    }
    FLOAT operator+(FLOAT c){
        return FLOAT(value+c.value);
    }
    FLOAT operator-(FLOAT c){
        return FLOAT(value-c.value);
    }
    FLOAT operator*(FLOAT c){
        return FLOAT(value*c.value);
    }

    FLOAT operator/(FLOAT c){
        if(c.value==0){
            cout<<" error division by zero :";
            return FLOAT(0);

        }
        else{ 
        return FLOAT(value/c.value);
     }
}


    void display(){
        cout<<" the value "<<value<<endl;
    }

};

int main() {

    float a,b; 
    cout<<" enter the value of a :";
    cin>>a;
    cout<<" enter the value of b : ";
    cin>>b;

    FLOAT c1(a);
    FLOAT c2(b);
    bool FALG=0;
    while(!FALG){
   int CHOICE;
    cout<<" enter-> 1 for addition \n 2 -> for diffrence \n 3 -> for multiplection \n 4 -> for division \n 5-> for exit \n";
    cin>>CHOICE;
     switch (CHOICE){
        case 1:{
        FLOAT add=c1+c2;
        add.display();
        break;
        }

        case 2:{
        FLOAT diff=c1-c2;
        diff.display();
        break;
        }
        case 3:{
        FLOAT mul=c1*c2;
        mul.display();
        break;
        }
        case 4:{
        FLOAT div=c1/c2;
        div.display();
        break;
        }
        case 5:{
cout<<" your successfuly exite ";
            FALG=1;

            break;
        }
        default:{
        cout<<" not a valid choise ";
        }
     }
    }
     
    return 0;
}