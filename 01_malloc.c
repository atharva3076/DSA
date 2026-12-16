#include<stdio.h>
#include<stdlib.h>
int main(){
    int size;
    printf("Enter the size of the array: ");
    scanf("%d",&size); // This line takes input from the user for the size of the array. The & operator is used to pass the address of the variable size to the scanf function, so that it can store the input value in that variable.
    int *arr = (int*)malloc(size * sizeof(int)); // malloc() function is used to allocate a block of memory of specified size. It returns a pointer to the first byte of the allocated memory block. In this case, we are allocating memory for an array of 'size' integers. The sizeof(int) gives the size of an integer in bytes, and we multiply it by 'size' to get the total size needed for the array. The (int*) is a typecast that converts the void pointer returned by malloc() to an int pointer.
    for(int i=0;i<size;i++){
        arr[i] = i+1; // This line assigns values to the elements of the array. We are assigning the value of i+1 to each element of the array, so the array will contain the values 1, 2, 3, 4, and 5.
    }
    for(int i=0;i<size;i++){
        printf("%d ",arr[i]); // This line prints the values of the elements of the array. We are using a for loop to iterate through the array and print each element.
    }
}