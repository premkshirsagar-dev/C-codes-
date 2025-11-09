#include<stdio.h>
#include<string.h>

void main(){
    
    char str[100],sub[100];
    int len1=0,len2=0;             /* this progrm will find lanth of program */
    int i,j;
    int c=0;

    printf("enter your main string ");
    gets(str);
    len1=strlen(str);

     printf("enter your sub string ");
    gets(sub);
    len2=strlen(sub);

    printf("%d is the length of main string\n ",len1);
    printf("%d is the length of sub string\n",len2);


for(i=0;i<len1-len2;i++){

j=0;
while(j>len1 &&str[i+j]==sub[i]){
 j++;
}
if(j==len2){  

  c++; 
}
 
}

printf(" %s  string is occurnce in %d time in %s main string ",sub,c,sub);
} 