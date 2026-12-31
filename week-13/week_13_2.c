//Enter n students' data using calloc() and display failed students
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *marks,n,i;

    printf("Enter number of students: ");
    scanf("%d",&n);

    if(n<=0)
        return 0;

    marks=(int *)calloc(n,sizeof(int));

    if(marks==NULL)
        return 1;

    printf("Enter marks:\n");

    for(i=0;i<n;i++)
        scanf("%d",&marks[i]);

    printf("Failed students:\n");

    for(i=0;i<n;i++)
    {
        if(marks[i]<35)
            printf("Student %d: %d\n",i+1,marks[i]);
    }

    free(marks);

    return 0;
}
