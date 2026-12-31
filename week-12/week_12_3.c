//Concatenate two strings using standard string function
#include <stdio.h>
#include <string.h>

int main()
{
    char s1[100],s2[100];

    printf("Enter first string: ");
    scanf("%49s",s1);

    printf("Enter second string: ");
    scanf("%49s",s2);

    strcat(s1,s2);

    printf("Concatenated string = %s",s1);

    return 0;
}
