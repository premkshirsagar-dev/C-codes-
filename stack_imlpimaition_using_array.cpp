#include <iostream>
#define max 10

using namespace std;

int stack[max],top=-1;

void push(int value){
    if(top==-1){
        cout<<" element can`t insert because stack is overfollow :";
    }
    else{
        stack[top++]=value;
        cout<<value <<" is inserted "<<endl;
    }
}

void pop(){
    if(top==-1){
        cout<<" element can`t be inserted becuse the stack is under follow ";
    }
    else{
        top--;
    }
}
void diplay(){
    for(int i=top;i>=0;i--){
        cout<<stack[i]<<endl;
    }
}

int main() {
   int num; 
cout<<" enter the nuber of element ";
cin>>num;
for(int i=0;i<=num;i++){
int temp;
cin>>temp;
push(temp);

}
diplay();
    return 0;
}