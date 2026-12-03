#include <stdio.h>
#include <ctype.h>                     // for tolower() and isalpha()
int main()
{
char ch;
printf("Enter an alphabet: ");
scanf(" %c", &ch);
if (!isalpha(ch))
{
printf("%c is not an alphabet.\n", ch);
return 0;
}
switch (tolower(ch))
{
case 'a':
case 'e':
case 'i':
case 'o':
case 'u':
printf("%c is a vowel.\n", ch);
break;
default:
printf("%c is a consonant.\n", ch);
}
return 0;
}
#include <stdio.h>
int main()
{
int num, sign;
printf("Enter a number: ");
scanf("%d", &num);
/* sign becomes 1 for positive, -1 for negative and 0 for zero */
sign = (num > 0) - (num < 0);
switch (sign)
{
case 1:
printf("%d is positive.\n", num);
break;
case -1:
printf("%d is negative.\n", num);
break;
case 0:
printf("The number is zero.\n");
break;
}
return 0;
}
