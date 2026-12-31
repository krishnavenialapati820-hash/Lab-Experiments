#include <stdio.h>

int factorial(int n)
{
    int i,f=1;

    for(i=1;i<=n;i++)
        f=f*i;

    return f;
}

int main()
{
    int n,result;

    printf("Enter a number: ");
    scanf("%d",&n);

    result=factorial(n);

    printf("Factorial = %d",result);

    return 0;
}
