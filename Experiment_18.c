#include <stdio.h>
int main()
{
int i, a = 0, b = 1, next;
printf("First 10 Fibonacci numbers: ");
for (i = 1; i <= 10; i++)
{
printf("%d ", a);
next = a + b;
a = b;
b = next;
}
printf("\n");
return 0;
}
#include <stdio.h>
int main()
{
int n, i, sum = 0;
printf("Enter the value of N: ");
scanf("%d", &n);
printf("Even numbers till %d: ", n);
for (i = 2; i <= n; i += 2)            // step of 2 gives only even numbers
{
printf("%d ", i);
sum = sum + i;
}
printf("\nSum of even numbers till %d = %d\n", n, sum);
return 0;
}
#include <stdio.h>
int main()
{
int i, j;
printf("Using continue (multiples of 3 are skipped):\n");
for (i = 1; i <= 10; i++)
{
if (i % 3 == 0)
continue;                      // skip the rest of this iteration
printf("%d ", i);
}
printf("\n\nUsing break (loop stops when i becomes 7):\n");
for (i = 1; i <= 10; i++)
{
if (i == 7)
break;                         // terminate the loop
printf("%d ", i);
}
printf("\n\nUsing goto (jump out of nested loops when i * j == 6):\n");
for (i = 1; i <= 3; i++)
{
for (j = 1; j <= 3; j++)
{
if (i * j == 6)
goto found;                // jump to the label
printf("i = %d, j = %d\n", i, j);
}
}
found:
printf("Control jumped to the label 'found' with i = %d, j = %d\n", i, j);
return 0;
}
