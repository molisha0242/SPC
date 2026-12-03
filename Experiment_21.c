#include <stdio.h>
void counter(void);                        // function prototype
extern int shared;                         // extern : declaration only, defined below main()
int main()
{
auto int a = 10;                       // auto : default for local variables
register int r = 20;                   // register : stored in a CPU register if possible
int i;
printf("auto variable a      = %d\n", a);
printf("register variable r  = %d\n", r);
printf("extern variable shared = %d\n", shared);
shared = shared + 1;                   // the global value can be changed here
printf("shared after change  = %d\n", shared);
printf("\nCalling counter() three times:\n");
for (i = 1; i <= 3; i++)
counter();
return 0;
}
int shared = 99;                           // definition of the extern variable
void counter(void)
{
int autoCount = 0;                     // created again on every call
static int staticCount = 0;            // initialised once, value is retained
autoCount++;
staticCount++;
printf("autoCount = %d, staticCount = %d\n", autoCount, staticCount);
}
