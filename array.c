#include<stdio.h>

void AddonOne(int *x,int *y){ // now since i want to give address of arr[1] and arr[2] to the function so i have to use pointer in the function definition. so i used int *x and int *y instead of int x and int y. now the value of arr[1] and arr[2] will be updated in the main function because we are passing the address of arr[1] and arr[2] to the function.
    *x = *x + *y;
}
int main(){
    int arr[]={2,3,4,5,6};
    AddonOne(&arr[1],&arr[2]); //when i was using arr[1] and arr[2] it was giving me error because i was passing the value of arr[1] and arr[2] instead of their address so i used &arr[1] and &arr[2]. earlier the execution was having at a different memory location and the value was not being updated in the main function. but now it is working fine because i am passing the address of arr[1] and arr[2] so the value is being updated in the main function.
    for(int i=0;i<5;i++){
        printf("%d ",arr[i]);
    }

}