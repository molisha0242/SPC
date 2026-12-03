#include <stdio.h>
#define N 5
struct employee
{
int id;
char name[30];
float salary[3];                       // array within structure (3 months)
float total;
float average;
};
int main()
{
struct employee emp[N];                // array of structure
int i, j, top = 0;
for (i = 0; i < N; i++)
{
printf("\nEnter details of employee %d\n", i + 1);
printf("Employee ID : ");
scanf("%d", &emp[i].id);
printf("Name        : ");
scanf(" %29[^\n]", emp[i].name);
emp[i].total = 0;
for (j = 0; j < 3; j++)
{
printf("Salary of month %d : ", j + 1);
scanf("%f", &emp[i].salary[j]);
emp[i].total = emp[i].total + emp[i].salary[j];
}
emp[i].average = emp[i].total / 3;
if (emp[i].total > emp[top].total)
top = i;
}
printf("\n%-5s %-18s %-10s %-10s %-10s %-10s %-10s\n",
"ID", "Name", "Month 1", "Month 2", "Month 3", "Total", "Average");
printf("---------------------------------------------------------------------------------\n");
for (i = 0; i < N; i++)
{
printf("%-5d %-18s", emp[i].id, emp[i].name);
for (j = 0; j < 3; j++)
printf(" %-10.2f", emp[i].salary[j]);
printf(" %-10.2f %-10.2f\n", emp[i].total, emp[i].average);
}
printf("\nEmployee with the highest total salary: %s (ID %d)\n", emp[top].name, emp[top].id);
return 0;
}
