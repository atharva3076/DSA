// You are using GCC
#include <stdio.h>
int sumOfFunc(int n)
{
    if(n==1)
    {
        return 1;
    }
    return n + sumOfFunc(n-1);
}
int main()
{
    printf("%d",sumOfFunc(5));
}