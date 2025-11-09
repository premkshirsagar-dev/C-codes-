#include<iostream>
using namespace std;

void getdata( int n,int m,int matrix[10][10]){

    
     cout<<"<< Enter the elements of matrix >>\n";
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout<<" enter["<<i<<"]["<<j+1<<"] element of matrix : ";
            cin>>matrix[i][j];
        }
   }
   

}

void display( int n,int m,int matrix[10][10]){
    int sum=0;
    cout<<"  given Matrix element \n";
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){

           cout<<matrix[i][j]<<" ";
           sum+=matrix[i][j];
        }
        cout<<endl;
    }

    cout<<" Sum of given matrix element \n";
  
        cout<<sum;
}

int main(){

    int n,m, matrix[10][10];
    cout<<" Enter the  number of m (rows of matrix) ";
    cin>>m;
    cout<<" Enter the  number of n (column of matrix) ";
    cin>>n;
    
getdata(n,m,matrix);
display(n,m,matrix);
return 0;
}
