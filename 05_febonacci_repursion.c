// You are using GCC
#include <stdio.h>
int febonacci(int n)
{
    if (n==0)
    {
        return 0;
    }
    if (n==1)
    {
        return 1;
    }
    return febonacci(n-1) + febonacci(n-2);
}
int main()
{
    printf("%d",febonacci(6));
}
