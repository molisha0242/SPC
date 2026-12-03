#include <stdio.h>
#define PI 3.14159                      // symbolic constant
#define MAX 100                         // symbolic constant
#define SQUARE(x) ((x) * (x))           // macro with one argument
#define LARGER(a, b) ((a) > (b) ? (a) : (b))   // macro with two arguments
#define DEBUG                           // empty macro used as a flag
/* Multi-line comment:
comments are ignored by the compiler,
they do not affect the output of the program */
int main()
{
float radius = 5.0, area;
int x = 7, y = 12;
area = PI * SQUARE(radius);
printf("Value of MAX = %d\n", MAX);
printf("Radius = %.2f\n", radius);
printf("Area of circle = %.2f\n", area);
printf("Square of %d = %d\n", x, SQUARE(x));
printf("Larger of %d and %d = %d\n", x, y, LARGER(x, y));
// printf("This line is commented, so it will not be executed\n");
/* printf("This line is also commented out\n"); */
#ifdef DEBUG
printf("DEBUG is defined, so this line is compiled\n");
#endif
return 0;
}
