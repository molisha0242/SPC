#include <stdio.h>
int main()
{
int a = 12, b = 5, c;
printf("a = %d, b = %d\n", a, b);
printf("\n--- Arithmetic Operators ---\n");
printf("a + b = %d\n", a + b);
printf("a - b = %d\n", a - b);
printf("a * b = %d\n", a * b);
printf("a / b = %d\n", a / b);
printf("a %% b = %d\n", a % b);
printf("\n--- Relational Operators ---\n");
printf("a >  b : %d\n", a > b);
printf("a <  b : %d\n", a < b);
printf("a >= b : %d\n", a >= b);
printf("a <= b : %d\n", a <= b);
printf("a == b : %d\n", a == b);
printf("a != b : %d\n", a != b);
printf("\n--- Logical Operators ---\n");
printf("(a > 0 && b > 0) : %d\n", (a > 0 && b > 0));
printf("(a < 0 || b > 0) : %d\n", (a < 0 || b > 0));
printf("!(a > b)         : %d\n", !(a > b));
printf("\n--- Assignment Operators ---\n");
c = a;   printf("c = a   -> c = %d\n", c);
c += b;  printf("c += b  -> c = %d\n", c);
c -= b;  printf("c -= b  -> c = %d\n", c);
c *= 2;  printf("c *= 2  -> c = %d\n", c);
c /= 4;  printf("c /= 4  -> c = %d\n", c);
c %= 4;  printf("c %%= 4  -> c = %d\n", c);
printf("\n--- Increment / Decrement Operators ---\n");
printf("a++ = %d\n", a++);
printf("After a++, a = %d\n", a);
printf("++a = %d\n", ++a);
printf("b-- = %d\n", b--);
printf("After b--, b = %d\n", b);
printf("--b = %d\n", --b);
a = 12;
b = 5;
printf("\n--- Bitwise Operators (a = %d, b = %d) ---\n", a, b);
printf("a & b  = %d\n", a & b);
printf("a | b  = %d\n", a | b);
printf("a ^ b  = %d\n", a ^ b);
printf("~a     = %d\n", ~a);
printf("a << 1 = %d\n", a << 1);
printf("a >> 1 = %d\n", a >> 1);
return 0;
}
