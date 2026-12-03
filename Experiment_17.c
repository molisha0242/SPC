#include <stdio.h>
int main()
{
int i, j, n = 6;
for (i = 1; i <= n; i++)               // rows
{
for (j = 1; j <= n; j++)           // columns
printf("%-4d", i * j);         // value = row number x column number
printf("\n");
}
return 0;
}
