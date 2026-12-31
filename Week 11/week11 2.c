#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *p;

    p=(int*)malloc(sizeof(int));

    *p=100;

    printf("Value = %d\n",*p);

    free(p);

    printf("Memory is freed.\n");

    p=NULL;

    printf("Pointer is set to NULL.");

    return 0;
}
