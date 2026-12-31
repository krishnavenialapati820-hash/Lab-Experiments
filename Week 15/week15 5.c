#include <stdio.h>

int main()
{
    FILE *fp;
    char ch;
    int lines=0,words=0,chars=0;
    int inword=0,last='\n';

    fp=fopen("sample.txt","r");

    if(fp==NULL)
    {
        printf("File not found");
        return 0;
    }

    while((ch=fgetc(fp))!=EOF)
    {
        chars++;

        if(ch=='\n')
            lines++;

        if(ch==' ' || ch=='\n' || ch=='\t')
            inword=0;
        else if(inword==0)
        {
            words++;
            inword=1;
        }

        last=ch;
    }

    if(chars>0 && last!='\n')
        lines++;

    printf("Lines = %d\n",lines);
    printf("Words = %d\n",words);
    printf("Characters = %d",chars);

    fclose(fp);

    return 0;
}
