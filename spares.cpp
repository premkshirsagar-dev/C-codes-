#include <iostream>
using namespace std;

#define MAX 100  // Maximum size of the sparse matrix

// Function to convert a matrix into sparse matrix representation
void convertToSparse(int mat[][MAX], int rows, int cols) {
    int sparse[MAX][3];  // 3-column representation
    int k = 0;           // Counter for non-zero elements

    // Traverse the matrix to find non-zero elements
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (mat[i][j] != 0) {
                sparse[k][0] = i;      // Row index
                sparse[k][1] = j;      // Column index
                sparse[k][2] = mat[i][j]; // Value
                k++;
            }
        }
    }
    cout << " matrix elements:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout<<mat[i][j]<<" ";
        }
        cout<<" \n";
    }


    // Print the sparse matrix
    
    cout << "\nSparse Matrix Representation (Row, Column, Value):\n";

    for (int i = 0; i < k; i++) {
        cout << sparse[i+1][0] << " " << sparse[i+1][1] << " " << sparse[i+1][2] << endl;
    }
}

int main() {
    int mat[MAX][MAX], rows, cols;

    // Input matrix size
    cout << "Enter number of rows and columns: ";
    cin >> rows >> cols;

    // Input matrix elements
    cout << "Enter matrix elements:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> mat[i][j];
        }
    }

    // Convert to sparse matrix
    convertToSparse(mat, rows, cols);

return 0;
}
