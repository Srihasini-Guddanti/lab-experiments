//Copy contents of one file to another file
#include <stdio.h>

int main()
{
    FILE *f1,*f2;
    int ch;

    f1=fopen("input.txt","r");

    if(f1==NULL)
    {
        printf("File not found");
        return 1;
    }

    f2=fopen("output.txt","w");

    if(f2==NULL)
    {
        fclose(f1);
        return 1;
    }

    while((ch=fgetc(f1))!=EOF)
        fputc(ch,f2);

    printf("File copied successfully");

    fclose(f1);
    fclose(f2);

    return 0;
}
