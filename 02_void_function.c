// You are using GCC
#include <stdio.h>
void Ath(int n)
{
    for (int i=0; i<n; i++)
    {
        if(i==10)
        {
            printf("it is 10");
            return;
        }
        printf("%d\n",i);
    }
    printf("Hello");
}
int main()
{
    Ath(13);
}