#include<stdio.h>
// spare me if it is wrong:)
int main()
{
    FILE *fp;
    char ch;
    int characters=0,words=0,lines=0;
    int flag=0;

    fp=fopen("input.txt","r");

    if(fp==NULL)
    {
        printf("File not found");
        return 0;
    }

    while((ch=fgetc(fp))!=EOF)
    {
        characters++;

        if(ch=='\n')
        {
            lines++;
        }

        if(ch==' ' || ch=='\n' || ch=='\t')
        {
            flag=0;
        }
        else if(flag==0)
        {
            words++;
            flag=1;
        }
    }

    fclose(fp);

    printf("Total characters = %d\n",characters);
    printf("Total words = %d\n",words);
    printf("Total lines = %d",lines);

    return 0;
}