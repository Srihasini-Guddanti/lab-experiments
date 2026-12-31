//Union containing integer, character and float
#include <stdio.h>

union Data
{
    int i;
    char ch;
    float f;
};

int main()
{
    union Data d;

    d.i=10;
    printf("Integer = %d\n",d.i);

    d.ch='A';
    printf("Character = %c\n",d.ch);

    d.f=12.5;
    printf("Float = %.2f\n",d.f);

    printf("Size of union = %zu",sizeof(d));

    return 0;
}
