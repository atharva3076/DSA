#include<stdio.h> //bubble sort run time complexity is O(n^2) and space complexity is O(1)
int main(){
    int arr[]={5,4,1,2,6,3};
    int n=6;

    for (int i=0;i<n-1;i++){
        for(int j=0;j<n-1-i;j++){ //n-1-i because after each iteration of outer loop, the largest element will be at the end of the array and we don't need to check it again. So, we can reduce the number of iterations in inner loop by 1 after each iteration of outer loop.
            if (arr[j]>arr[j+1]){ //> is for ascending order and < is for descending order
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }

    // Print the sorted array
    for (int i=0;i<n;i++){
        printf("%d ", arr[i]);
    }
    return 0;
}