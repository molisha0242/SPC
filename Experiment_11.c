#include <stdio.h>
int main()
{
int n, i = 1, sum = 0;
printf("Enter the value of n: ");
scanf("%d", &n);
if (n <= 0)
{
printf("Please enter a positive number.\n");
return 0;
}
printf("Natural numbers: ");
while (i <= n)
{
printf("%d ", i);
sum = sum + i;                 // add the current number to sum
i++;                           // update the counter
}
printf("\nSum of first %d natural numbers = %d\n", n, sum);
printf("Verification using formula n(n+1)/2 = %d\n", n * (n + 1) / 2);
return 0;
}
