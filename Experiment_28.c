#include <stdio.h>
struct Complex
{
float real;
float imag;
};
struct Complex addComplex(struct Complex x, struct Complex y);
void display(struct Complex z);
int main()
{
struct Complex c1, c2, sum;
printf("Enter real and imaginary part of the first number: ");
scanf("%f %f", &c1.real, &c1.imag);
printf("Enter real and imaginary part of the second number: ");
scanf("%f %f", &c2.real, &c2.imag);
sum = addComplex(c1, c2);
printf("\nFirst number  : ");
display(c1);
printf("Second number : ");
display(c2);
printf("Sum           : ");
display(sum);
return 0;
}
struct Complex addComplex(struct Complex x, struct Complex y)
{
struct Complex result;
result.real = x.real + y.real;
result.imag = x.imag + y.imag;
return result;
}
void display(struct Complex z)
{
if (z.imag >= 0)
printf("%.2f + %.2fi\n", z.real, z.imag);
else
printf("%.2f - %.2fi\n", z.real, -z.imag);
}
