/* this program will find the which is occurance in main string */
#include<stdio.h>
#include<string.h>

int main(){
    char str[100],sub[100];
    int c1=0,c=0;
    int len1,len2;
    int i,j;

    printf(" enter your main string : ");
    gets(str);
    len1=strlen(str);
    printf("%d is lenth of main string\n",len1);

    printf(" enter your sub string :  ");
    gets(sub);
    len2=strlen(sub);
    printf("%d is lenth of sub string\n",len2);

for(i=0;i<len1;i++){

j=0;
c=0;

    while(str[i]==sub[j])
    {

        c++;
        j++;
        i++;

        if(c==len2){

            c1++;
        
            c=0;
        }
    }
}

   printf("%d  time  %s is ocuurance",c1,sub);
return 0;

}