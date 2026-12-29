//A program to calculate the factorial of a number uing user defined functions.
#include <stdio.h>

int factorial(int n)
{
    int i,f=1;

    for(i=1;i<=n;i++)
        f=f*i;

    return f;
}

int main()
{
    int n,result;

    printf("Enter number: ");
    scanf("%d",&n);

    if(n<0)
        printf("Invalid input");
    else
    {
        result=factorial(n);
        printf("Factorial = %d",result);
    }

    return 0;
}
