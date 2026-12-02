#include<stdio.h>
#include<string.h>

// ascending order make it 
int main()
{
    char str[20][100],temp[100];
    char *p;
    int n,i,j;
    printf("Enter number of strings: ");
    scanf("%d",&n);

    printf("Enter strings:\n");
    for(i=0;i<n;i++)
    {
        scanf("%s",str[i]);
    }

    for(i=0;i<n;i++)
    {
        for(j=i+1;j<n;j++)
        {
            if(strcmp(str[i],str[j])>0)
            {
                strcpy(temp,str[i]);
                strcpy(str[i],str[j]);
                strcpy(str[j],temp);
            }
        }
    }
    printf("Strings in ascending order:\n");
    for(i=0;i<n;i++)
    { p=str[i];
        printf("%s\n",p);
    }
    return 0;
}