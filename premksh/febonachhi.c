#include<stdio.h>
int fact(int n){
 int f=0;
    if(n==0){

        return 0;
    }
        if(n==1){
            return 1;

        }
    
    f=(fact(n-1)+fact(n-2));

    return f;

}
int main(){
    int n,s=0;
    printf(" entre your number ");
    scanf("%d",&n);

    for(int i=0;i<n;i++){
        s=fact(i);
        printf("%d\n",s);
    }
    printf("%d is the %d number of febbinchi",s,n);
    return 0;
}