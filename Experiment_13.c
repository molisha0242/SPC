#include <stdio.h>
int main()
{
long n, temp, digit, reverse = 0;
int count = 0;
printf("Enter a number: ");
scanf("%ld", &n);
if (n < 0)
n = -n;                        // work with the positive value
temp = n;
do
{
digit = temp % 10;             // extract the last digit
reverse = reverse * 10 + digit;// add it to the reversed number
count++;                       // count the digit
temp = temp / 10;              // remove the last digit
} while (temp != 0);
printf("Number of digits in %ld = %d\n", n, count);
printf("Reverse of %ld = %ld\n", n, reverse);
return 0;
}
