#include<stdio.h>
int main()
{
    int row=3;
    int col=4;
    int arr[row][col];
    for(int i=0;i<row;i++) //i will loop after i=0; only when the inner code loop j is fully runned.
    {
        for (int j=0; j<col;j++) //j will loop for 0,1,2 and then the compiler will fo to i loop.
        {
            //printf("%d %d \n",i,j);
            scanf("%d",&arr[i][j]);
        }
        for (int j=0; j<col;j++) //j will loop for 0,1,2 and then the compiler will fo to i loop.
        {
            //printf("%d %d \n",i,j);
            printf("%d  ",arr[i][j]);
        }
        printf("\n");
    }
}