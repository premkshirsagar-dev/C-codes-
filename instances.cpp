#include<iostream>
#include<string>

using namespace std;


class teacher {

 public:
    int n;
    float salary;
    string name ;
    string dep;

    // teacher(){
    // cout<<" HI  i am a constructor";       // the constructor is allwayes be declerd  within object class this allwoing to user to call to  this construc automaticalli when the declerd the  object of class
 
    
};


int main(){

teacher t[100];
 int i,n;
// cout<<" enter the number of teacher ";
// cin>>n;
//  for(i=0;i<n;i++){
// cout<< " enter "<<i+1 << "teacher information";
// cin>> t[i].n>>t[i].salary>>t[i].name>>t[i].dep;
//  }
//  for(i=0;i<n;i++){
// cout<<i+1 << "teacher information";
// cout<<t[i].n<<endl<<t[i].salary<<endl<<t[i].name<<endl<<t[i].dep<<endl;
//  }

  cout<<" enter the number of teacher ";
cin>>n;
 for(i=0;i<n;i++){
cout<< " enter "<<i+1 << "teacher information";
cin>> t[i].n>>t[i].salary>>t[i].name>>t[i].dep;
 }
 for(i=0;i<n;i++){
cout<<i+1 << "teacher information";
cout<<t[i].n<<endl<<t[i].salary<<endl<<t[i].name<<endl<<t[i].dep<<endl;
 }

 

return 0;

}