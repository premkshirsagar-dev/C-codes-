#include<stdio.h>
int fact(int n){
    int f=0;
    if(n==1)
    return 1;

    f=(n*fact(n-1));
    return f;
}
int main(){
    int n;
    printf(" enter your value of n");
    scanf("%d",&n);
    int s=fact(n);
    printf("%d is = answer",s);
    return 0;
}