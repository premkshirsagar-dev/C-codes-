#include <iostream>
using namespace std;
class rectangular{
    private:
    length;
    breadth;
    area=0.0;
    public:

    void  setter(float l,float b){
       lenght=l;
       breadth=b;
    }
 

    void calclulate(){

        cout<<length<<" this is the lenght "<<endl;
        cout<<breadth<<" this is the "<<endl;
        cout<<area=length*breadth<<endl;

    }
}

int main() {
    // float l,b;
    // cout<<" enter length and breadth ";
    // cin>>l>>b;
    rectangular t1[100];
    int n;
    cout<<" enter the size of array ";
    cin>>n;
    for(int i=0;i<n;i++){
        cin>>t1[i];
       t1[i].setter();
    }
    for(int i=0;i<n;i++){
       
       t1[i].diplay();
    }
   

    
    return 0;
}