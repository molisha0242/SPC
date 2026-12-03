#include <stdio.h>
#include <limits.h>
int main()
{
int a = 17, b = 5;
unsigned char uc = 255;
float f1 = 7.5f, f2 = 2.0f;
printf("Size of char          = %d byte(s)\n", (int)sizeof(char));
printf("Size of short int     = %d byte(s)\n", (int)sizeof(short int));
printf("Size of int           = %d byte(s)\n", (int)sizeof(int));
printf("Size of long int      = %d byte(s)\n", (int)sizeof(long int));
printf("Size of long long     = %d byte(s)\n", (int)sizeof(long long));
printf("Size of unsigned int  = %d byte(s)\n", (int)sizeof(unsigned int));
printf("Size of float         = %d byte(s)\n", (int)sizeof(float));
printf("Size of double        = %d byte(s)\n", (int)sizeof(double));
printf("Size of long double   = %d byte(s)\n", (int)sizeof(long double));
printf("\nRange of int          : %d to %d\n", INT_MIN, INT_MAX);
printf("Range of unsigned char: 0 to %d\n", UCHAR_MAX);
uc = uc + 1;                         // wraps around after the maximum value
printf("255 + 1 in unsigned char = %d\n", uc);
printf("\nArithmetic operations on a = %d and b = %d\n", a, b);
printf("a + b = %d\n", a + b);
printf("a - b = %d\n", a - b);
printf("a * b = %d\n", a * b);
printf("a / b = %d (integer division)\n", a / b);
printf("a %% b = %d (remainder)\n", a % b);
printf("(float)a / b = %.2f\n", (float)a / b);
printf("\nArithmetic operations on f1 = %.1f and f2 = %.1f\n", f1, f2);
printf("f1 + f2 = %.2f\n", f1 + f2);
printf("f1 * f2 = %.2f\n", f1 * f2);
printf("f1 / f2 = %.2f\n", f1 / f2);
return 0;
}
