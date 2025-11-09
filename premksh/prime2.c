#include<stdio.h>
#include<conio.h>
int main (){

int n,i,c=0;
printf(" entre your numbre ");

scanf("%d",&n);
i=2;
while(i<=n/2){
if(n%i==0){

    
    break;
    i++;
    }
}

if(i>n/2){

    printf(" %d numbre is prime ",n);
}
else {

    printf( " %d numbre is not  prime ",n);
}

return 0;
}