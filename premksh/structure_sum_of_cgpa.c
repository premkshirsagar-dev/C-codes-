#include<stdio.h>
#include<string.h>

struct student{

    // int number;
    // char name[100];
    float cgpa;

};

int main(){

    int i,n;
    struct student s1[100];

    printf(" entre  your size of array  size");
    scanf("%d",&n);

    for(i=0;i<n;i++){
 printf(" enter %d cgpa",i);

//  scanf("%d ",&s1[i].number);
//  scanf("%s ",&s1[i].name);
 scanf("%f",&s1[i].cgpa);

    } 
    for(i=0;i<n;i++){

//  printf("%d\n ",s1[i].number);
//  printf("%s\n ",s1[i].name);
 printf("%f\n ",s1[i].cgpa);
s1[i].cgpa+=s1[i].cgpa;

    }

return 0;

printf("%f",s1[i].cgpa);
}