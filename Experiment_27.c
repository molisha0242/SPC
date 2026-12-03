#include <stdio.h>
struct Distance
{
int feet;
int inch;
};
int main()
{
struct Distance d1, d2, sum;
printf("Enter the first distance (feet and inches): ");
scanf("%d %d", &d1.feet, &d1.inch);
printf("Enter the second distance (feet and inches): ");
scanf("%d %d", &d2.feet, &d2.inch);
sum.feet = d1.feet + d2.feet;
sum.inch = d1.inch + d2.inch;
if (sum.inch >= 12)                    // 1 foot = 12 inches
{
sum.feet = sum.feet + sum.inch / 12;
sum.inch = sum.inch % 12;
}
printf("\nFirst distance  = %d feet %d inch\n", d1.feet, d1.inch);
printf("Second distance = %d feet %d inch\n", d2.feet, d2.inch);
printf("Sum of distances = %d feet %d inch\n", sum.feet, sum.inch);
return 0;
}
