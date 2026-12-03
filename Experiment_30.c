#include <stdio.h>
#include <string.h>
#include <ctype.h>
void reverseString(char s[]);              // user-defined replacement of strrev()
int main()
{
char str1[100], str2[100], result[200];
int choice, i, cmp;
do
{
printf("\n========== STRING FUNCTIONS MENU ==========\n");
printf("1. Length of a string      (strlen)\n");
printf("2. Copy a string           (strcpy)\n");
printf("3. Concatenate two strings (strcat)\n");
printf("4. Compare two strings     (strcmp)\n");
printf("5. Reverse a string        (strrev)\n");
printf("6. Convert to upper case   (toupper)\n");
printf("7. Exit\n");
printf("Enter your choice: ");
scanf("%d", &choice);
switch (choice)
{
case 1:
printf("Enter a string: ");
scanf(" %99[^\n]", str1);
printf("Length of \"%s\" = %d\n", str1, (int)strlen(str1));
break;
case 2:
printf("Enter a string: ");
scanf(" %99[^\n]", str1);
strcpy(str2, str1);
printf("Copied string = %s\n", str2);
break;
case 3:
printf("Enter the first string: ");
scanf(" %99[^\n]", str1);
printf("Enter the second string: ");
scanf(" %99[^\n]", str2);
strcpy(result, str1);
strcat(result, str2);
printf("Concatenated string = %s\n", result);
break;
case 4:
printf("Enter the first string: ");
scanf(" %99[^\n]", str1);
printf("Enter the second string: ");
scanf(" %99[^\n]", str2);
cmp = strcmp(str1, str2);
if (cmp == 0)
printf("Both strings are equal.\n");
else if (cmp < 0)
printf("\"%s\" is smaller than \"%s\".\n", str1, str2);
else
printf("\"%s\" is greater than \"%s\".\n", str1, str2);
break;
case 5:
printf("Enter a string: ");
scanf(" %99[^\n]", str1);
strcpy(str2, str1);
reverseString(str2);
printf("Reversed string = %s\n", str2);
break;
case 6:
printf("Enter a string: ");
scanf(" %99[^\n]", str1);
for (i = 0; str1[i] != '\0'; i++)
str1[i] = toupper(str1[i]);
printf("Upper case string = %s\n", str1);
break;
case 7:
printf("Exiting the program. Thank you!\n");
break;
default:
printf("Invalid choice! Please enter a number from 1 to 7.\n");
}
} while (choice != 7);
return 0;
}
void reverseString(char s[])
{
int i = 0, j = (int)strlen(s) - 1;
char temp;
while (i < j)
{
temp = s[i];
s[i] = s[j];
s[j] = temp;
i++;
j--;
}
}
