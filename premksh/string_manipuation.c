#include<stdio.h>

int main(){

    char arr[100],ch;
int v=0,s=0,w=0,c=0,n=0,i=0;

    printf(" entre your string ");
    gets(arr);
    puts(arr);
    
   while(arr[i]!='\0'){


ch=arr[i];


    if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U'){
        v++;
    }

else if(ch==' '){
    s++;
    w=s+1;
}
else{
    c++;
}
i++;




    }

    printf("%d is the lenght of string \n",i);
    // printf(" %d: is the total numbre of element \n",len);
    printf(" %d: is the total numbre of vovel \n",v);
    printf(" %d: is the total numbre of space \n",s);
    printf(" %d: is the total numbre of consonant \n",c);
    // printf(" %d: is the total numbre of world \n",w);
    printf("%d is the total number of numbers\n",n);
    

    return 0;
}