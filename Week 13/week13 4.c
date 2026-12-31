#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *p,n,i;

    printf("Enter initial size: ");
    scanf("%d",&n);

    p=(int*)malloc(n*sizeof(int));

    if(p==NULL)
        return 0;

    printf("Enter elements: ");
    for(i=0;i<n;i++)
        scanf("%d",&p[i]);

    p=realloc(p,(n+2)*sizeof(int));

    if(p==NULL)
        return 0;

    printf("Enter two more elements: ");
    for(i=n;i<n+2;i++)
        scanf("%d",&p[i]);

    printf("Array elements: ");

    for(i=0;i<n+2;i++)
        printf("%d ",p[i]);

    free(p);

    return 0;
}
