#include <stdio.h>

int lcm(int a,int b,int n)
{
    if(n%a==0 && n%b==0)
        return n;

    return lcm(a,b,n+1);
}

int main()
{
    int a,b,max;

    printf("Enter two numbers: ");
    scanf("%d%d",&a,&b);

    if(a<=0 || b<=0)
    {
        printf("Enter positive numbers");
        return 0;
    }

    max=(a>b)?a:b;

    printf("LCM = %d",lcm(a,b,max));

    return 0;
}
