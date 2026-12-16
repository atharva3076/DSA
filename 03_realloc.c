#include<stdio.h>
#include<stdlib.h>
int main(){
    int *arr = (int*)calloc(5, sizeof(int)); // calloc() function is used to allocate a block of memory of specified size. It returns a pointer to the first byte of the allocated memory block. In this case, we are allocating memory for an array of 'size' integers. The sizeof(int) gives the size of an integer in bytes, and we multiply it by 'size' to get the total size needed for the array. The (int*) is a typecast that converts the void pointer returned by calloc() to an int pointer.
    for(int i=0;i<5;i++){
        arr[i] = i+1; // This line assigns values to the elements of the array. We are assigning the value of i+1 to each element of the array, so the array will contain the values 1, 2, 3, 4, and 5.
    }
    for(int i=0;i<5;i++){
        printf("%d ",arr[i]); // This line prints the values of the elements of the array. We are using a for loop to iterate through the array and print each element.
    }

    // reallocating memory for the array to double its size
    arr = (int*)realloc(arr, 10 * sizeof(int)); // realloc() function is used to reallocate a block of memory. It takes a pointer to the previously allocated memory block and the new size as arguments. In this case, we are reallocating memory for an array of 10 integers. The (int*) is a typecast that converts the void pointer returned by realloc() to an int pointer.
    for(int i=5;i<10;i++){
        arr[i] = i+1; // This line assigns values to the new elements of the array. We are assigning the value of i+1 to each new element of the array, so the array will now contain the values 1, 2, 3, 4, 5, 6, 7, 8, 9, and 10.
    }
    for(int i=5;i<10;i++){
        printf("%d ",arr[i]); // This line prints the values of the new elements of the array. We are using a for loop to iterate through the new elements and print each one.
    }

    // freeing the allocated memory
    free(arr); // free() function is used to deallocate the previously allocated memory block. It takes a pointer to the memory block as an argument. In this case, we are freeing the memory allocated for the array. we cannot print the values of the array after freeing the memory, as it will lead to undefined behavior. Accessing freed memory can cause program crashes or unexpected results.
}