#include <stdio.h>
long factorial(int n);                     // function prototype
int main()
{
int n;
printf("Enter a number (0 to 12): ");
scanf("%d", &n);
if (n < 0 || n > 12)
printf("Factorial is not defined for negative numbers and is too large for numbers above 12.\n");
else
printf("Factorial of %d = %ld\n", n, factorial(n));
return 0;
}
long factorial(int n)
{
long fact = 1;
int i;
for (i = 1; i <= n; i++)
fact = fact * i;
return fact;
}
#include <stdio.h>
int isPrime(int n);                        // function prototype
int main()
{
int n;
printf("Enter a number: ");
scanf("%d", &n);
if (isPrime(n))
printf("%d is a prime number.\n", n);
else
printf("%d is not a prime number.\n", n);
return 0;
}
int isPrime(int n)
{
int i;
if (n < 2)
return 0;
for (i = 2; i * i <= n; i++)           // checking up to the square root is enough
{
if (n % i == 0)
return 0;
}
return 1;
}
#include <stdio.h>
void swapByValue(int a, int b);            // call by value
void swapByReference(int *a, int *b);      // call by reference (pointers)
int main()
{
int x, y;
printf("Enter two numbers: ");
scanf("%d %d", &x, &y);
printf("Before swapping       : x = %d, y = %d\n", x, y);
swapByValue(x, y);
printf("After swapByValue     : x = %d, y = %d (no change)\n", x, y);
swapByReference(&x, &y);
printf("After swapByReference : x = %d, y = %d (swapped)\n", x, y);
return 0;
}
void swapByValue(int a, int b)
{
int temp = a;                          // only the copies are swapped
a = b;
b = temp;
}
void swapByReference(int *a, int *b)
{
int temp = *a;                         // the original values are swapped
*a = *b;
*b = temp;
}
