#include <stdio.h>

// Function to check if the given cube is a magic cube
int isMagicCube(int size, int cube[size][size][size]) {
    int magicSum = 0, sum;
    
    // Calculate the sum of the first row of the first 2D plane
    for (int j = 0; j < size; j++) {
        magicSum += cube[0][0][j];
    }

    // Check sum of each row in every 2D plane
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            sum = 0;
            for (int k = 0; k < size; k++) {
                sum += cube[i][j][k];
            }
            if (sum != magicSum) return 0;
        }
    }

    // Check sum of each column in every 2D plane
    for (int i = 0; i < size; i++) {
        for (int k = 0; k < size; k++) {
            sum = 0;
            for (int j = 0; j < size; j++) {
                sum += cube[i][j][k];
            }
            if (sum != magicSum) return 0;
        }
    }

    // Check sum of each vertical pillar across 2D planes
    for (int j = 0; j < size; j++) {
        for (int k = 0; k < size; k++) {
            sum = 0;
            for (int i = 0; i < size; i++) {
                sum += cube[i][j][k];
            }
            if (sum != magicSum) return 0;
        }
    }

    // Check main space diagonals (leading diagonals across depth)
    sum = 0;
    for (int i = 0; i < size; i++) {
        sum += cube[i][i][i];
    }
    if (sum != magicSum) return 0;

    sum = 0;
    for (int i = 0; i < size; i++) {
        sum += cube[i][i][size - i - 1];
    }
    if (sum != magicSum) return 0;

    sum = 0;
    for (int i = 0; i < size; i++) {
        sum += cube[i][size - i - 1][i];
    }
    if (sum != magicSum) return 0;

    sum = 0;
    for (int i = 0; i < size; i++) {
        sum += cube[size - i - 1][i][i];
    }
    if (sum != magicSum) return 0;

    return 1; // It is a magic cube
}

int main() {
    int size;
    
    // User input for the cube size
    printf("Enter the size of the cube: ");
    scanf("%d", &size);

    int cube[size][size][size];

    // User input for the cube elements
    printf("Enter the elements of the %d x %d x %d cube:\n", size, size, size);
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            for (int k = 0; k < size; k++) {
                scanf("%d", &cube[i][j][k]);
            }
        }
    }

    // Check if it's a magic cube
    if (isMagicCube(size, cube)) {
        printf("The given matrix is a Magic Cube.\n");
    } else {
        printf("The given matrix is NOT a Magic Cube.\n");
    }

return 0;
}
