Factorial using recursion.
#include <stdio.h>

long long factorial(int n)
{
    if(n==0 || n==1)
        return 1;

    return n*factorial(n-1);
}

int main()
{
    int n;

    printf("Enter number: ");
    scanf("%d",&n);

    if(n<0)
        printf("Invalid input");
    else
        printf("Factorial = %lld",factorial(n));

    return 0;
}
