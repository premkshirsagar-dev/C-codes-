#include <iostream> 
#include<string>
using namespace std;

class bankaccount{
    private:

    string depositor;
    int a_n;
    string a_t;
    float balance;   //this all are private 
    int code;

    public:
        void setvalue( string d,int an,string at,float bala,int passcode){
         depositor=d;
         a_n=an;
         a_t=at;
         balance=bala;
         code=passcode;
    }
    void deposite(float amount ){
            balance=+amount; 
    }
   
     void withdral(float amount ){
        int pass; 
        cout<<" enter password :";
        cin>>pass;
        if(pass==code){
        if(balance<=0||amount>balance){
            cout<<"  !! Account is empty/ unexpected error !!\n"<<endl;
        }
        else{
            cout<<" Withdral money is: "<<amount<<endl<<endl;
            balance=balance-amount;
            
        }
    }
    else{
        cout<<" somthig wrong !!\n";
    }

    }

    void to_check(int pass){
        if(pass==code){
            cout<<" Available balance :"<<balance<<endl<<endl;
        }
        else{
            cout<<" $@mthing wrong !!\n";
        }
    }

void show(){
    int pass;
    cout<<" Enter password:";
    cin>>pass;
    if(pass==code){
    cout<<" This is bank detail system "<<endl<<endl;
    cout<<" The name of user :"<<depositor<<endl;
    cout<<" Account number : "<<a_n<<endl;
    cout<<" Bank accuount type : "<<a_t<<endl;
    cout<<" Total balance of account :"<<balance<<endl<<endl;
    }
}
void change(){
    int p;
    cout<<" enter your current password ";
    cin>>p;
    if(p==code){
        cout<<" enter your new password ";
        cin>>code;
    }
    else{
        cout<<" try another way ";

    }
}

};




int main() {
    bankaccount b;
cout<<"<< : Wellcome to state bank of india (SBI): >>\n";

    string name;
    cout<<" Enter the name of user  : ";
    cin>>name;

    int accuntnum;
    cout<<" Enter bank account number : ";
    cin>>accuntnum;

    string ac_type;
    cout<<" Enter your type of account :";
    cin>>ac_type;
    int pass;
    cout<<" Set your password :";
    cin>>pass;


    b.setvalue(name,accuntnum,ac_type,0,pass);

   int exit;  // this exit varibale for handle the loop execution 
   cout<<" Enter 1 for continue:\n enter 2 for breck :\n";
   cin>>exit; 

    while(exit!=2){  // loop ex
 int chooice;
cout<<" Enter 1-> for deposite\n Enter 2-> for withdral\n Enter 3-> for check the balance\n Enter 4-> for see all details except password "<<endl<<" Enter 5-> for change password"<<endl<<" Enter 6-> for exit: \n"<<endl;
cin>>chooice;
float amount;
    if(chooice==1){
    cout<<" Enter amount that you want to deposite :";
    cin>>amount;
    b.deposite(amount);
    }
     else if(chooice==2){
    cout<<" Enter the amount that you want to withdra :";
    cin>>amount;
    b.withdral(amount);
   }
   else if(chooice==3){
    int code;
    cout<<" Enter your password  :";
    cin>>code;
    b.to_check(code);
}
else if(chooice==4){
b.show();
}else if(chooice==5){
    b.change();

}
else if(chooice==6){
        exit=2;
    }
}
    return 0;
}