#include<stdio.h> //selection sort run time complexity is O(n^2) and space complexity is O(1)
int main(){
    int arr[]={5,4,1,2,6,3};
    int n=6;

    for (int i=0;i<n-1;i++){
        int maxV=i;
        for(int j=i+1;j<n;j++){
            if (arr[j]>arr[maxV]){
                maxV=j;
            }
            
        }
        // Swap the found maximum element with the first element
        int temp=arr[i];
        arr[i]=arr[maxV];
        arr[maxV]=temp;
    }

    // Print the sorted array
    for (int i=0;i<n;i++){
        printf("%d ", arr[i]);
    }
    return 0;
}