#include<stdio.h>
// funation to cheack if the given cube is a magic cube

int ismagic_cube(int size,int cube[size][size][size]){
    int magicsum=0,sum;
    for(int j=0;j<size;j++){

        // calculate the sum of the first row of the first 2d plane
        magicsum+=cube[0][0][j];
    }

    // cheack sum of each row in every 2d plane 
    
    for(int i=0;i<size;i++){
        for(int j=0;j<size;j++){
            sum=0;
            for(int k=0;k<size;k++){

                sum+=cube[i][j][k];
            }

            if(sum!=magicsum)
            return 0;

        }
    }
    // check sum of each column in every 2D plane 
    for(int i=0;i<size;i++){
        for(int k=0;k<size;k++){
             
            for(int j=0;j<size;j++){
                sum+=cube[i][j][k];
            }
            if(sum!= magicsum)
            return 0;
        }
    }
    // check sum of each vertical piller across 2d planes 
    for(int j=0;j<size;j++){
        for(int k=0;k<size;k++){
            for(int i=0;i<size;i++){
                sum+=cube[i][j][k];
            }
            if(sum!= magicsum)
            return 0;
        }
    } 
    // cheack the main space diagonals ( leading diagonals across depth )

    sum=0;
    for(int i=0;i<size; i++){
        sum+=cube[i][i][i];

    }
    if(sum!=magicsum)
    return 0;

    sum=0;
    
    sum=0;
    for(int i=0;i<size; i++){
        sum+=cube[i][i][size-i-1];

    }
    if(sum!=magicsum)
    return 0;

    sum=0;
    for(int i=0;i<size; i++){
        sum+=cube[i][size-i-1][i];

    }
    if(sum!=magicsum)
    return 0;
    for(int i=0;i<size; i++){
        sum+=cube[size-i-1][i][i];

    }
    if(sum!=magicsum)
    return 0;
    return 1;// it is a magic cube

}

int main(){
    int size;
     
printf("%d",&size);

int cube[size][size][size];
// user input for the cube element 
printf("enter the numbre of the %d x %d x %d  cube: \n",size,size,size);

for(int i=0;i,size ;i++){
    for(int j=0;j<size;j++){
        for(int k=0;k<size; k++){
            scanf("%d",&cube[i][j][k]);

        }
    }
}
// check if it's a magic cube
if (ismagic_cube(size,cube)){

    printf(" the given matrix is magic cube .\n");

}
else{
    printf(" the given matrix is NOT a magic cube.\n");
}
return 0;
}
