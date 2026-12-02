#include<stdio.h>

int main()
{FILE *fp;
    int roll;
    char name[50];
    float marks;
    int n,i;
    fp=fopen("SVNITSTUDENT.DAT","a");


    if(fp==NULL)
    {printf("File cannot be opened");
        return 0;
    }

 printf("Enter number of students: ");
 scanf("%d",&n);

    for(i=0;i<n;i++)
    {
 printf("\nEnter roll number: ");
        scanf("%d",&roll);

        printf("Enter name: ");
        scanf("%s",name);

 printf("Enter marks: ");
        scanf("%f",&marks);

        fprintf(fp,"%d %s %.2f\n",roll,name,marks);
    }

    fclose(fp);

    printf("Data added successfully");

    return 0;
}