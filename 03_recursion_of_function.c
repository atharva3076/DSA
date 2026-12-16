// You are using GCC
#include <stdio.h>
void Ath(int n)
{
    if(n==0)
    {
        return;
    }
    printf("Hello\n");
    // Ath(); //calling the function here will create infinte loop
    Ath(n-1);
}
int main()
{
    Ath(5);
}