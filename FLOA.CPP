#include<iostream>
using namespace std;

Float calculate ( float principal,float rate,float time){
return (principal*rate*time)/100;
}
int main (){
    float P,R,T,SI;
    
    cout << " Enter pricipal amount : ";
    cin >> P;
    cout << " Enter rate of interest : ";
    cin >> R;
    cout << " Enter of (in year) : ";
    cin >> T;
    SI = calculateSI(P,R,T);
    cout << " simple interest : " <<SI<< endl;

    return 0;
    
}