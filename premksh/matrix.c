#include<stdio.h>

int main(){
    int r1,r2,c1,c2,k,j,i;
    int a[10][10],b[10][10],c[10][10];
    
    
    printf(" enter your first matrix row el..");
    scanf("%d",&r1);
    printf(" enter ypur first matrix colume ele..");
    scanf("%d",&c1);
    printf(" enter your second matrix  row ele..");
    scanf("%d",&r2);
    printf(" enter your second matrix matrix column ele.. ");
    scanf("%d",&c2);

    printf(" enter first matrix element ");

    for(i=0;i<r1;i++){
        for(j=0;j<c1;j++){
            printf(" enter [%d][%d] element ",i+1,j);
            scanf("%d",&a[i][j]);

        }
    }
      printf(" enter second  matrix element ");
    
    for(i=0;i<c1;i++){
        for(j=0;j<c2;j++){
            printf(" enter [%d][%d] element ",i+1,j);
            scanf("%d",&b[i][j]);

        }
    }
    printf(" the first matrix element in matrix form \n");
    for(i=0;i<r1;i++){
        for(j=0;j<c1;j++){
          
            printf("%d\t",a[i][j]);

        }
        printf("\n");
    }
    printf(" the second matrix element in matrix form \n");

    for(i=0;i<c1;i++){
        for(j=0;j<c2;j++){
        
            printf("%d\t",b[i][j]);

        }
        printf("\n");
    }
    int cho;
    printf(" enter  your choise \n 1. for addition \n2. for multiplication");
    scanf("%d",&cho);
    if(cho==1){
        for(i=0;i<r1;i++){
            for(j=0;j<c1;j++){
                printf("%d\t",c[i][j]=a[i][j]+b[i][j]);
            }
            printf("\n");
        }
    }
    else if(cho==2){
        if(r2==c1){
        for(i=0;i<r1;i++){
            for(j=0;j<c2;j++){

              c[i][j]=0;
              for(k=0;k<c2;k++){
                printf("%d\t",c[i][j]+=a[i][k]*b[k][j]);
              }
            }
            printf("\n");
        }
    }
    else{
        printf(" matrix multiplicatin is not possible ");
    }
    }
    else{
        printf(" not valid input operation ");
    }
    return 0;
}