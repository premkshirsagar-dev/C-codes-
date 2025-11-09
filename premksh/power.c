#include<stdio.h>
int main (){


int n,p,i,pow=0;

printf("  enter your value of n and value of p  which is multiplaing to n ,p time " );
scanf("%d%d",n,p);

for(i=1;i<=p;i++){

    pow=pow*n;
}

printf(" %d to the power of %d",pow,n);

  return 0;
}