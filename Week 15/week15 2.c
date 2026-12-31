#include <stdio.h>

int main()
{
    FILE *fp;
    int n;

    printf("Enter a number: ");
    scanf("%d",&n);

    fp=fopen("data.dat","wb");

    fwrite(&n,sizeof(n),1,fp);
    fclose(fp);

    fp=fopen("data.dat","rb");

    fread(&n,sizeof(n),1,fp);

    printf("Number = %d",n);

    fclose(fp);

    return 0;
}
