#include <stdio.h>
int main()
{
int a, b, c, max;
int x = 17, y = 5;
float f = 9.78f;
char ch = 'A';
printf("Enter three numbers: ");
scanf("%d %d %d", &a, &b, &c);
max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
printf("Maximum of %d, %d and %d is %d\n", a, b, c, max);
printf("\n--- Type casting ---\n");
printf("x / y                 = %d (integer division)\n", x / y);
printf("(float)x / y          = %.2f (int to float)\n", (float)x / y);
printf("(int)f                = %d (float to int, fraction lost)\n", (int)f);
printf("(int)ch               = %d (char to int, ASCII value)\n", (int)ch);
printf("(char)(ch + 2)        = %c (int to char)\n", (char)(ch + 2));
printf("(char)97              = %c\n", (char)97);
printf("(float)ch             = %.1f (char to float)\n", (float)ch);
printf("(int)(f + 0.5)        = %d (rounding off)\n", (int)(f + 0.5));
return 0;
}
