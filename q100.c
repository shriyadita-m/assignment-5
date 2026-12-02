#include<stdio.h>
//just save students data

int main()
{
    FILE *fp;
    int n,i,roll;
    char name[50];
    float marks;

    fp=fopen("SVNITSTUDENT.JAVA","w");

    if(fp==NULL)
    {
        printf("File cannot be created");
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

        printf("Enter total marks: ");
        scanf("%f",&marks);

        fprintf(fp,"%d %s %.2f\n",roll,name,marks);
    }

    fclose(fp);

    printf("\nStudent details saved successfully");

    return 0;
}