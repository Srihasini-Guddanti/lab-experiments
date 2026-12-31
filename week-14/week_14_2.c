//Copy one structure variable to another
#include <stdio.h>

struct Student
{
    int roll;
    char name[50];
};

int main()
{
    struct Student s1,s2;

    printf("Enter roll number: ");
    scanf("%d",&s1.roll);

    printf("Enter name: ");
    scanf("%49s",s1.name);

    s2=s1;

    printf("\nCopied details:\n");
    printf("Roll Number = %d\n",s2.roll);
    printf("Name = %s",s2.name);

    return 0;
}
