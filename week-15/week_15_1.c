//Write and read text into a file
#include <stdio.h>

int main()
{
    FILE *fp;
    char str[100];

    fp=fopen("sample.txt","w");

    if(fp==NULL)
        return 1;

    fprintf(fp,"Welcome to C Programming");
    fclose(fp);

    fp=fopen("sample.txt","r");

    if(fp==NULL)
        return 1;

    fgets(str,sizeof(str),fp);

    printf("File content = %s",str);

    fclose(fp);

    return 0;
}
