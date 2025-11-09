#include <iostream>
using namespace std;

int main() {
int arr[10]={1,2,3,4,5,6};
int n=6;
    for(int s=0;s<n;s++){
        for( int end=s;end<n;end++){
            for( int i=s;i<end;i++){

                cout<<arr[i];

            }
            cout<<" ";
        }
        cout<<endl;

    }

    return 0;
}