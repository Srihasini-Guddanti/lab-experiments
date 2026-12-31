//Reverse a string using built-in and without built-in functions
//Method 1: With built-in function
#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];

    printf("Enter string: ");
    scanf("%99s",str);

    strrev(str);

    printf("Reverse string = %s",str);

    return 0;
}
