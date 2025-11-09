#include<stdio.h>
int main (){


    int a=1,b=1,n;

    printf(" entre your numbre ");
    scanf("%d",&n);

while(n>=a){
    if(a==n||b==n)

     break;
        a+=b;
        b+=a;

    
    }
    if(a==n||b==n){

        printf(" number is feb.");

    }else{

        printf(" number is not feb.");
    }
    return 0;
}