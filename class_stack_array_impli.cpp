#include <iostream>
using namespace std;
#define max 100

class stack{
    int sta[max];
    int top;
    
    public:
    stack(){
        top=-1;

    }
    void push(int n){
        if(top==max-1){
            cout<<" stack is overfollow ";
            return;
        }
        else{
            top++;
            sta[top]=n;
            cout<<" the pushed element in stack is " <<n<<endl;
            
        }
    }
    void pop(){
        if(top==-1){
            cout<<" stack is underfollow ";
            return;
        }
        else{
        sta[top--];

        }

    }
    void disply(){
        if(top==-1){
            cout<<" the stack is empty "<<endl ;
            return;

        }
        else{
        for(int i=top;i>=0;i--){
            cout<<sta[i]<<" ";
        }
        cout<<endl;
        }
    }

};

int main() {
stack s;
    int cho,val;
    bool temp =true;
    while(temp!=false){
    cout<<" Enter 1.for push the element int stack\n Enter 2. for pop the top element\n Enter 3.for display\n Enter 4. for exit \n";
    cin>>cho;
    
   
    switch (cho)
    {
    case 1:
    cout<<" enter the the value that you want to insert in the stack : \n";
    cin>>val;
       s.push(val);
        break;

      case 2:
      s.pop();
       break;

    case 3:
    s.disply();
        break;

     case 4:
temp=false;
        break;

        default :
        cout<<" not a vaild statement :";
        break;
    }
    

}

    return 0;
}