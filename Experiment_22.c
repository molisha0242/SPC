#include <stdio.h>
int main()
{
int marks[50], n, i;
int total = 0, highest, lowest, hPos = 0, lPos = 0;
float average;
printf("Enter the number of students (max 50): ");
scanf("%d", &n);
for (i = 0; i < n; i++)
{
printf("Enter marks of student %d: ", i + 1);
scanf("%d", &marks[i]);
total = total + marks[i];
}
highest = lowest = marks[0];
for (i = 1; i < n; i++)
{
if (marks[i] > highest)
{
highest = marks[i];
hPos = i;
}
if (marks[i] < lowest)
{
lowest = marks[i];
lPos = i;
}
}
average = (float)total / n;
printf("\nTotal marks   = %d\n", total);
printf("Average marks = %.2f\n", average);
printf("Highest marks = %d (student %d)\n", highest, hPos + 1);
printf("Lowest marks  = %d (student %d)\n", lowest, lPos + 1);
return 0;
}
#include <stdio.h>
int main()
{
int a[10][10], b[10][10], sum[10][10];
int r, c, i, j;
printf("Enter the number of rows and columns (max 10): ");
scanf("%d %d", &r, &c);
printf("Enter the elements of the first matrix:\n");
for (i = 0; i < r; i++)
for (j = 0; j < c; j++)
scanf("%d", &a[i][j]);
printf("Enter the elements of the second matrix:\n");
for (i = 0; i < r; i++)
for (j = 0; j < c; j++)
scanf("%d", &b[i][j]);
for (i = 0; i < r; i++)
for (j = 0; j < c; j++)
sum[i][j] = a[i][j] + b[i][j];
printf("\nSum of the two matrices:\n");
for (i = 0; i < r; i++)
{
for (j = 0; j < c; j++)
printf("%5d", sum[i][j]);
printf("\n");
}
return 0;
}
