#include<stdio.h>

int main()
{
    FILE *fp;
    char ch;
    int count=0;

    fp=fopen("input.txt","r");

    if(fp==NULL)
    {
        printf("File not found");
        return 0;
    }

    while((ch=fgetc(fp))!=EOF)
    {
        if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||
           ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U')
        {
            count++;
        }
    }

    printf("Total vowels in file = %d",count);

    fclose(fp);

    return 0;
}