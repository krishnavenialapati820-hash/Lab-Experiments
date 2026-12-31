#include <stdio.h>
#include <string.h>

int main()
{
    char a[100],b[100];

    printf("Enter first string: ");
    scanf("%99s",a);

    printf("Enter second string: ");
    scanf("%99s",b);

    if(strcmp(a,b)==0)
        printf("Strings are equal");
    else
        printf("Strings are not equal");

    return 0;
}
