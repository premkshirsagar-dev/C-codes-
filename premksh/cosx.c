#include<stdio.h>

int main(){
    int n,i;
    float cosx,term,x;

    printf(" enter your degree of sinx ");
    scanf("%f",&x);
    
    printf(" enter  the number of term  ");
    scanf("%d",&n);

    x=x*(3.14159/180.0);
    cosx=term=1;
    for(i=1;i<=n;i++){

    term=(term*(-1)*x*x)/((2*i)*(2*i-1));
    printf("%f is  the %d term of cosx\n",cosx,n);
    cosx+=term;

}
printf("%f is the sum of %d term",cosx,n);
return 0;
}