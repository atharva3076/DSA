#include<stdio.h>
int main(){
    int arr[]={9,8,6,7};
    int n=4;
    int target;
    printf("Enter the element to be searched: ");
    scanf("%d", &target);
    int flag=0;

    for (int i=0; i<n; i++){
       if(arr[i]==target){
           flag=1; 
           printf("Element found at index %d\n", i);
           break;
       }
    }
    //printf("Element not found\n"); // also after if element is found, this line will be executed. So, we need to use a flag variable to check if the element is found or not.
    if (flag==0){
        printf("Element not found and flag value is %d\n", flag);
    }
    return 0;
}