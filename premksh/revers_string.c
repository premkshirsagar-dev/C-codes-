#include<stdio.h>
#include<string.h>

int main(){
 
    char str[100];

    printf(" enter your  string : ");
    gets(str);

    int lin=strlen(str);

    for(int i=0;i<lin/2;i++){
        int temp;

        temp=str[i];
        str[i]=str[lin-1-i];
        str[lin-1-i]=temp;

    }
  
    printf("%s is the revers order of string ",str);


    return 0;
}

