#include<iostream>
using namespace std;

 inline void getdata(int n,int m,int matrix[10][10]){
    cout<<" << Enter  the element of matrix >>\n";
    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            cout<<"Enter your ["<<i<<"]["<<j+1<<"] element :";
            cin>>matrix[i][j];

        }
    }

}
inline void display(int n,int m,int matrix[10][10]){
int sum=0;
cout<<" << the element of matrix >>\n";

    for(int i=0;i<m;i++){
        for(int j=0;j<n;j++){
            
            cout<<matrix[i][j]<<" ";
           sum+=matrix[i][j];

        }
        cout<<endl;
    }
    cout<<" the sum of given matrix element is :"<<sum;
}

int main(){
    int matrix[10][10],m,n;
    cout<<" enter  the number of m (rows of matrix )";
    cin>>m;
    cout<<" Enter the number of n (column of matrix)";
    cin>>n;
    getdata(n,m,matrix);
    display(n,m,matrix);
    return 0;

}