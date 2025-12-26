#include <iostream>
using namespace std;
int** createMatrix(int rows, int cols) {
int** matrix = new int*[rows];
for (int i = 0; i < rows; i++) {
matrix[i] = new int[cols];
}
return matrix;
}
int** multiplyMatrices(int** matrixA, int** matrixB, int rowsA, int colsA, int colsB) {
int** result = createMatrix(rowsA, colsB);
for (int i = 0; i < rowsA; i++) {
for (int j = 0; j < colsB; j++) {
result[i][j] = 0;
for (int k = 0; k < colsA; k++) {
result[i][j] += matrixA[i][k] * matrixB[k][j];
}}}
return result;
}
void printMatrix(int** matrix, int rows, int cols) {
for (int i = 0; i < rows; i++) {
for (int j = 0; j < cols; j++) {
cout << matrix[i][j] << " ";
}
cout << endl;
}}

int main() {
int rowsA = 2;
int colsA = 3;
int colsB = 2;
int** matrixA = createMatrix(rowsA, colsA);
int** matrixB = createMatrix(colsA, colsB);
matrixA[0][0] = 1;
matrixA[0][1] = 2;
matrixA[0][2] = 3;
matrixA[1][0] = 4;
matrixA[1][1] = 5;
matrixA[1][2] = 6;
matrixB[0][0] = 7;
matrixB[0][1] = 8;
matrixB[1][0] = 9;
matrixB[1][1] = 10;
matrixB[2][0] = 11;
matrixB[2][1] = 12;
cout << "Matrix A:" << endl;
printMatrix(matrixA, rowsA, colsA);
cout << "Matrix B:" << endl;
printMatrix(matrixB, colsA, colsB);
int** result = multiplyMatrices(matrixA, matrixB, rowsA, colsA, colsB);
cout << "Resultant Matrix:" << endl;
printMatrix(result, rowsA, colsB);
for (int i = 0; i < rowsA; i++) {
delete[] matrixA[i];
}
delete[] matrixA;
for (int i = 0; i < colsA; i++) {
delete[] matrixB[i];
}
delete[] matrixB;
for (int i = 0; i < rowsA; i++) {
delete[] result[i];
}
delete[] result;
return 0;
}