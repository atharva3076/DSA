// You are using GCC
#include <stdio.h>
int main()
{
    int size;
    scanf("%d", &size);
    int arr[size];
    // scanf("%d",&arr[0]);
    // scanf("%d",&arr[1]);
    
    for(int i=0; i<=size;i++)
    {
        scanf("%d",&arr[i]);
    }
    
    int maxNum = 0;
    
    //printf("%d %d", arr[0],arr[1]);
    for(int i=0; i<=size;i++)
    {
        if (arr[i]>maxNum)
        {
            maxNum = arr[i];
        }
    }
    
        printf("%d ",maxNum);    
}