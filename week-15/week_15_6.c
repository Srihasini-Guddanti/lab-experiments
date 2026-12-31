//Print last n characters of a given file
#include <stdio.h>

int main()
{
    FILE *fp;
    int n,count,ch;

    printf("Enter number of characters: ");
    scanf("%d",&n);

    if(n<0)
    {
        printf("Invalid input");
        return 1;
    }

    fp=fopen("sample.txt","rb");

    if(fp==NULL)
    {
        printf("File not found");
        return 1;
    }

    fseek(fp,0,SEEK_END);
    count=ftell(fp);

    if(n>count)
        n=count;

    fseek(fp,-n,SEEK_END);

    printf("Last %d characters:\n",n);

    while((ch=fgetc(fp))!=EOF)
        putchar(ch);

    fclose(fp);

    return 0;
}
