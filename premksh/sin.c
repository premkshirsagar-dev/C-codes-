#include<stdio.h>
int main(){

    int n,i;
    float sinx ,term,x;
    
    printf(" enter your dregee of sinx ");
    scanf("%f",&x);
    
    printf(" enter your number of terms of sinx serice");
    scanf("%d",&n);

    x=x*(3.14159/180.0);
    term =x;
    sinx=x;
    for(i=1;i<=n;i++){
        term= (term*(-1)*x*x)/((2*i)*(2*i+1));
        sinx=sinx+term ;

        printf(" the %d trem of sinx is %f",i+1,sinx);

    }

    printf("%f is the sum of all %d trem ",sinx,n);
    return 0;
}