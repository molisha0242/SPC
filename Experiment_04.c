#include <stdio.h>
int main()
{
char name[50];
int age;
float m1, m2, m3, total, percentage;
printf("Enter your name: ");
scanf(" %49[^\n]", name);          // reads a full line including spaces
printf("Enter your age: ");
scanf("%d", &age);
printf("Enter marks in three subjects: ");
scanf("%f %f %f", &m1, &m2, &m3);
total = m1 + m2 + m3;
percentage = total / 3;
printf("\n------------ Student Details ------------\n");
printf("%-15s : %s\n", "Name", name);
printf("%-15s : %d years\n", "Age", age);
printf("%-15s : %6.2f\n", "Subject 1", m1);
printf("%-15s : %6.2f\n", "Subject 2", m2);
printf("%-15s : %6.2f\n", "Subject 3", m3);
printf("%-15s : %6.2f\n", "Total", total);
printf("%-15s : %6.2f%%\n", "Percentage", percentage);
printf("-----------------------------------------\n");
return 0;
}
