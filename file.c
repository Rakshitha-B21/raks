#include<stdlib.h>
#include<stdio.h>
#include<string.h>
#include<math.h>
struct employee
{
    int empid;
    char name[25];
    char dept[25];
    int salary;
    int age;

}e;
void add_record(FILE *fp)
{
    printf("\nEnter the details of employee:");
    printf("\nID");
    scanf("%d",&e.empid);
    printf("\nName");
    scanf("%s",e.name);
    printf("\nDepartment:");
    scanf("%s",e.dept);
    printf("\nSalary");
    scanf("%d",&e.salary);
    printf("\nAge");
    scanf("%d",&e.age);
    fprintf(fp,"%d\t%s\t%s\t%d\t%d",e.empid,e.name,e.dept,e.salary,e.age);
    printf("\nRecords saved successfullyy");

}
void display_record(FILE *fp)
{
    printf("\nID\tname\tdepart\tsalary\tage");
    while((fscanf(fp,"%d%s%s%d%d",&e.empid,e.name,e.dept,&e.salary,&e.age))!=EOF)
    {
        printf("%d\t%s\t%s\t%d\t%d\n",e.empid,e.name,e.dept,e.salary,e.age);

    }
}
void search_record(FILE *fp)
{
    char dept[20];
    int flag=0;
    printf("\nEhetr dept to search");
    scanf("%s",dept);
    while((fscanf(fp,"%d%s%s%d%d",&e.empid,e.name,e.dept,&e.salary,&e.age))!=EOF)
    {
        if(strcmp(e.dept,dept)==0)
        {
            if(flag==0)
            {
                printf("\nRecords found\n");
                printf("\nID\tname\tdept\tsalary\tage\t");
                flag=1;

            }
            printf("%d\t%s\t%s\t%d\t%d\n",e.empid,e.name,e.dept,e.salary,e.age);
        }
    }
    if(flag==0)
    {
        printf("\nRecords not foiund");
    }
}
int main()
{

    FILE *fp;
    int choice;
    while(1)
    {
        printf("\n1:add_recird\n2:search_record\n3:display_record\n4:exit\n");
        printf("\nEnter your choice");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:fp=fopen("emprr1","a");
            if(fp==NULL)
                printf("\nError in opening file");
            else
               {
                add_record(fp);
                fclose(fp);
               }
            break;
            case 2:fp=fopen("emprr1","r");
                if(fp==NULL)
                printf("\nError in opening file");
                else
                {
                    search_record(fp);
                    fclose(fp);
                }
                break;
            case 3:fp=fopen("emprr1","r");
                if(fp==NULL)
                    printf("\nError in opening file");
                else
                {
                    display_record(fp);
                    fclose(fp);
                }
                break;
            case 4:exit(0);
            default:printf("\nInavalid choice");

        }
    }
    return 0;
}