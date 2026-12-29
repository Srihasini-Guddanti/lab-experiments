//A program to calculate ncr value.
#include <stdio.h>

long long fact(int n)
{
    int i;
    long long f=1;

    for(i=1;i<=n;i++)
        f=f*i;

    return f;
}

long long ncr(int n,int r)
{
    return fact(n)/(fact(r)*fact(n-r));
}

int main()
{
    int n,r;

    printf("Enter n and r: ");
    scanf("%d%d",&n,&r);

    if(n<0 || r<0 || r>n)
        printf("Invalid input");
    else
        printf("NCR = %lld",ncr(n,r));

    return 0;
}
