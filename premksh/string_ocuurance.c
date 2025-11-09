#include<stdio.h>

int main(){
    
    char s1[100];
    char s2[100];

    int l1,l2,i,j;
    printf(" enter your main string ");
    gets(s1);

    printf(" enter your sub string ");
    gets(s1);

    l1=strlen(s1);
    l2=strlen(s2);
    
for(i=0;i<l1-l2;i++){
    whlie(j<l1&&s1[i+j]==s2[i])
    {
        j++;
    }
    if(j==len){
        c++;
    }
}
printf("%s string is occurane %d time in main string %s",s2,c,s1);

return 0;
}