#include <iostream>
using namespace std;

#define capacity 5
int stack[capacity];
int top = -1;

void  push(int val){
    if(top==capacity-1){
        cout<<" the stack is full ";

    }
    else{
        stack[++top]=val;
        cout<<" the value is inserted in the stack \n";

        }
}
void pop(){
    if(top==-1){
        cout<<" the stack is underfollow ";

    }
    else{
        top--;

    }

}
void display(){
    for(int i=top;i>=0;i--){
        cout<<stack[i]<<" ";
    }
}

int main()
{  int size;
   cout<<" Enter the size of number :";
   cin>>size;

   for(int i=0;i<size;i++){
    cout<<" enter the "<<i+1<<" element of stack";
cin>>stack[i];
push(i);
// cout<<i<<" ";
   }
   display();
        return 0;
}