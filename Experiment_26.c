#include <stdio.h>
struct student
{
int rollNo;
char name[30];
char branch[10];
float marks;
};
int main()
{
struct student s[50];
int n, i;
printf("Enter the number of students (max 50): ");
scanf("%d", &n);
for (i = 0; i < n; i++)
{
printf("\nEnter details of student %d\n", i + 1);
printf("Roll No : ");
scanf("%d", &s[i].rollNo);
printf("Name    : ");
scanf(" %29[^\n]", s[i].name);
printf("Branch  : ");
scanf("%9s", s[i].branch);
printf("Marks   : ");
scanf("%f", &s[i].marks);
}
printf("\n%-8s %-20s %-8s %-6s\n", "Roll No", "Name", "Branch", "Marks");
printf("------------------------------------------------\n");
for (i = 0; i < n; i++)
printf("%-8d %-20s %-8s %-6.2f\n", s[i].rollNo, s[i].name, s[i].branch, s[i].marks);
return 0;
}
