#include <stdio.h>
int main()
{
int marks;
char grade;
printf("Enter marks (0-100): ");
scanf("%d", &marks);
if (marks < 0 || marks > 100)
{
printf("Invalid marks! Enter marks between 0 and 100.\n");
return 0;
}
/* if-else : pass or fail */
if (marks >= 40)
printf("Result  : PASS\n");
else
printf("Result  : FAIL\n");
/* else-if ladder : grade calculation */
if (marks >= 90)
grade = 'A';
else if (marks >= 80)
grade = 'B';
else if (marks >= 70)
grade = 'C';
else if (marks >= 60)
grade = 'D';
else if (marks >= 40)
grade = 'E';
else
grade = 'F';
printf("Grade   : %c\n", grade);
/* switch-case : remarks for the grade */
switch (grade)
{
case 'A':
printf("Remarks : Outstanding\n");
break;
case 'B':
printf("Remarks : Excellent\n");
break;
case 'C':
printf("Remarks : Very Good\n");
break;
case 'D':
printf("Remarks : Good\n");
break;
case 'E':
printf("Remarks : Satisfactory, needs improvement\n");
break;
case 'F':
printf("Remarks : Fail, work harder\n");
break;
default:
printf("Remarks : Invalid grade\n");
}
return 0;
}
