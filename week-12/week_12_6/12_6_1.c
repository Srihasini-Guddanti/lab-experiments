//Reverse a string using built-in and without built-in functions
//Method 1: Without built-in function
#include <stdio.h>
int main()
{
    char str[100],temp;
    int i,len=0;

    printf("Enter string: ");
    scanf("%99s",str);

    while(str[len]!='\0')
        len++;

    for(i=0;i<len/2;i++)
    {
        temp=str[i];
        str[i]=str[len-i-1];
        str[len-i-1]=temp;
    }

    printf("Reverse string = %s",str);

    return 0;
}
