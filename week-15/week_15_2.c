//Write and read text into binary file using fwrite() and fread()
#include <stdio.h>

int main()
{
    FILE *fp;
    int num=100,result;

    fp=fopen("data.dat","wb");

    if(fp==NULL)
        return 1;

    fwrite(&num,sizeof(num),1,fp);
    fclose(fp);

    fp=fopen("data.dat","rb");

    if(fp==NULL)
        return 1;

    fread(&result,sizeof(result),1,fp);

    printf("Data = %d",result);

    fclose(fp);

    return 0;
}
