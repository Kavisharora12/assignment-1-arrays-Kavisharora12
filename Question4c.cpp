//Find the Transpose of a Matrix
#include <iostream>
using namespace std;

void transposeMatrix(int matrix[][10], int transpose[][10], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            transpose[j][i] = matrix[i][j];
        }
    }
}

int main() {
    int matrix[10][10], transpose[10][10];
    int rows, cols;

    cout << "Enter number of rows and columns of the matrix: ";
    cin >> rows >> cols;

    cout << "Enter elements of the matrix:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> matrix[i][j];
        }
    }

    transposeMatrix(matrix, transpose, rows, cols);

    cout << "Transpose of the matrix:\n";
    for (int i = 0; i < cols; i++) {  // Note: rows and cols swapped
        for (int j = 0; j < rows; j++) {
            cout << transpose[i][j] << " ";
        }
        cout << "\n";
    }

    return 0;
}
