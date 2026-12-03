#include <stdio.h>
int main()
{
int n, temp, digit, digits = 0, sum = 0, i, power;
printf("Enter a number: ");
scanf("%d", &n);
/* step 1 : count the number of digits */
for (temp = n; temp != 0; temp = temp / 10)
digits++;
/* step 2 : add each digit raised to the power of 'digits' */
for (temp = n; temp != 0; temp = temp / 10)
{
digit = temp % 10;
power = 1;
for (i = 1; i <= digits; i++)
power = power * digit;
sum = sum + power;
}
if (sum == n)
printf("%d is an Armstrong number.\n", n);
else
printf("%d is not an Armstrong number.\n", n);
/* extra : all Armstrong numbers from 1 to 1000 */
printf("\nArmstrong numbers between 1 and 1000: ");
for (n = 1; n <= 1000; n++)
{
int d = 0, s = 0, t;
for (t = n; t != 0; t /= 10)
d++;
for (t = n; t != 0; t /= 10)
{
int p = 1;
for (i = 1; i <= d; i++)
p = p * (t % 10);
s = s + p;
}
if (s == n)
printf("%d ", n);
}
printf("\n");
return 0;
}
