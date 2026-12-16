#include<stdio.h>
#include<stdlib.h>

int main(){
    int rows, cols;
    printf("Enter the number of rows: ");
    scanf("%d", &rows); // This line takes input from the user for the number of rows in the 2D array. The & operator is used to pass the address of the variable rows to the scanf function, so that it can store the input value in that variable.
    printf("Enter the number of columns: ");
    scanf("%d", &cols); // This line takes input from the user for the number of columns in the 2D array. The & operator is used to pass the address of the variable cols to the scanf function, so that it can store the input value in that variable.

int **arr = (int **)calloc(rows, sizeof(int *)); // Allocating memory for an array of pointers to int. Each pointer will point to a row of the 2D array. the ** 
    for(int i = 0; i < rows; i++){
        arr[i] = (int *)calloc(cols, sizeof(int)); // Allocating memory for each row of the 2D array. Each row will have 'cols' number of integers.
    }
}