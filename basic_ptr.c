#include<stdio.h>
int main(){
    int x =8;
    printf("The value of x: %d\n",x);
    printf("The address of x: %p\n",&x);

    //pointer declaration
    int *ptr=&x;
    printf("*ptr: %d\n", *ptr);
    printf("ptr: %p\n", ptr);

    *ptr = *ptr + 10;
    printf("The value of x after modification in pointer: %d\n",x);
    return 0;
}