#include <iostream>
using namespace std;


// comlpex number like 
/* 1 + 5i
   5 + 4i
   -------
   6 + 9i   */


class complex {
    int a,b;
    public:
    
    void setdata(int x,int y){
        a=x;
        b=y;
    }
    void getdata(){
        cout<<a<<" + "<<b<<"i"<<endl;
                cout<<"--------\n";

    }
    friend complex sum(complex,complex);

};


complex sum(complex obj1,complex obj2){

    complex temp; 
    temp.a=obj1.a+obj2.a;
    temp.b=obj1.b+obj2.b;
return temp;
}
int main() {
    complex obj1,obj2,r;
    obj1.setdata(1,5);
    obj2.setdata(5,4); 
    obj1.getdata();
    obj2.getdata();
   
    r=sum(obj1,obj2);
    r.getdata();
    return 0;
}