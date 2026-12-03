#include <stdio.h>
int isPrime(int n);                        // function prototype
int main()
{
int low, high, i, temp, count = 0;
printf("Enter the lower and upper limit of the interval: ");
scanf("%d %d", &low, &high);
if (low > high)                        // swap if the limits are in wrong order
{
temp = low;
low = high;
high = temp;
}
printf("Prime numbers between %d and %d are: ", low, high);
for (i = low; i <= high; i++)
{
if (isPrime(i))                    // function call
{
printf("%d ", i);
count++;
}
}
printf("\nTotal prime numbers found = %d\n", count);
return 0;
}
/* function definition : returns 1 if n is prime, otherwise 0 */
int isPrime(int n)
{
int i;
if (n < 2)
return 0;
for (i = 2; i <= n / 2; i++)
{
if (n % i == 0)
return 0;                      // divisor found, not prime
}
return 1;
}
