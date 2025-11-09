#include<stdio.h>

int main(){
    int n,i;
    float trem=1,sum=1,x;
    
    printf(" enter the exponatial between(0.0-0.9)");
    scanf("%f",&x);
    printf(" enter youtr number of term ");
    scanf("%d",&n);


    for(i=1;i<=n;i++){
        trem=trem*x/i;

        sum =sum+trem;
        printf("%f is the  %d  term\n ",trem,i+1);

    }
    printf("%f  is the sum of %d trem ",sum,n);
    return 0;
}