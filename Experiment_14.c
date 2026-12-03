#include <stdio.h>
int main()
{
int n, i, first = 0, second = 1, next;
printf("Enter the number of terms: ");
scanf("%d", &n);
if (n <= 0)
{
printf("Please enter a positive number.\n");
return 0;
}
printf("Fibonacci series: ");
for (i = 1; i <= n; i++)
{
printf("%d ", first);
next = first + second;         // sum of the previous two terms
first = second;                // shift the terms forward
second = next;
}
printf("\n");
return 0;
}
