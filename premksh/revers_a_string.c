
// this progarm find the proper sequence of revers of given string 

#include<stdio.h>
#include<string.h>

int main(){

    char s1[100],temp;
  
    int i,j,lin;
    printf(" entr your first string ");
    // scanf("%s",s1);
    gets(s1);
     lin=strlen(s1);
     printf("%d is size of first string total element ",lin);

     for(i=0;i<lin/2;i++){
      temp=s1[i];
      s1[i]=s1[lin-1-i];
      s1[lin-1-i]=temp;

     }
printf("\n%s :is revers order of given string ",s1);

return 0;
}


