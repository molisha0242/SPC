#include <stdio.h>        // provides printf()
int main()                // execution begins from main()
{
// single-line comment: the next line displays the message
printf("Hello, C!\n");
printf("Welcome to C programming.\n");   // second line of output
/* multi-line comment:
return 0 tells the operating system that the
program terminated successfully */
return 0;
}
#include <stdio.h>
int main(void)            // main() with an explicit void parameter list
{
printf("Hello, C!\n");
printf("Tab\tseparated\twords\n");                   // \t gives a tab space
printf("Backslash: \\ and double quote: \"\n");        // escape sequences
printf("C is case-sensitive: printf works, Printf does not.\n");
printf("No newline here, ");
printf("so this continues on the same line.\n");
return 0;
}
