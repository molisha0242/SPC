#include <stdio.h>
#define COLLEGE "Chitkara University"      // constant using #define
int globalCount = 100;                     // global variable (file scope)
int main()
{
int rollNo = 101;                      // camelCase naming
float cgpa = 8.75f;
char section = 'B';
double pi_value = 3.14159265;          // snake_case naming
const int MAX_SUBJECTS = 6;            // constant using const keyword
int localVar = 10;                     // local variable
printf("College       = %s\n", COLLEGE);
printf("Roll No       = %d\n", rollNo);
printf("CGPA          = %.2f\n", cgpa);
printf("Section       = %c\n", section);
printf("Pi            = %.8f\n", pi_value);
printf("Max subjects  = %d\n", MAX_SUBJECTS);
printf("Global count  = %d\n", globalCount);
printf("\nScope demonstration:\n");
printf("Outer localVar         = %d\n", localVar);
{
int localVar = 50;                 // hides the outer localVar
globalCount = globalCount + 1;     // global variable is visible here
printf("Inner localVar         = %d\n", localVar);
printf("Global count in block  = %d\n", globalCount);
}
printf("Outer localVar again   = %d\n", localVar);
return 0;
}
