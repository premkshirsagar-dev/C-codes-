#include<iostream>
 using namespace std;
int main(){
 int max =0;
    int a;
  cout<< " enter value of a";
  cin>>a;

      int b;
  cout<< " enter value of b";
  cin>>b;

      int c;
  cout<< " enter value of c";
  cin>>c;
    if( a>b){
        cout<< a<< " a is gretest ";

if(a>c){
    cout<< a<< " a is gretest ";  
}
else{
     cout<< c<< " c is gretest "; 
}
    }     
else {
    if(b>c){
          cout<< b<< " b   is gretest ";

    }
    else{
        cout<< c<< " c is gretest "; 
} 
    }
}