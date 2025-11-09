#include<stdio.h>
 
int main(){
    int r=0,c=0,i,j;

    int  m1[10][10],trans[10][10];
    printf(" enter your first matrix element ");
    
    printf(" enter the number rows elements ");
    scanf("%d",r);
    printf(" enter the number of column elment ");
    scanf("%d",c);


    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++){
            printf("[%d][%d]  : element of matrix ",i,j+1);
            scanf("%d",&m1[i][j]);

        }
    }
    
    

    for(i=0;i<r;i++)
    {
        printf(" given matrix element in matrix from");
        for( int j=0;j<c;j++){
            printf("%d\t",m1[i][j]);
          
        }
        printf("\n");
    }


    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d\t",tranc=t[j][i]=m1[i][j]);
          
        }
        printf("\n");
    }



return 0;
}
