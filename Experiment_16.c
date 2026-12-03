#include <stdio.h>
int main()
{
int i, j, rows = 6;
for (i = 1; i <= rows; i++)            // outer loop : rows
{
for (j = 1; j <= i; j++)           // inner loop : stars in each row
printf("* ");
printf("\n");
}
return 0;
}
#include <stdio.h>
int main()
{
int i, j, s, rows = 6;
for (i = 1; i <= rows; i++)
{
for (s = 1; s <= rows - i; s++)    // spaces before the stars
printf("  ");
for (j = 1; j <= i; j++)           // stars
printf("* ");
printf("\n");
}
return 0;
}
