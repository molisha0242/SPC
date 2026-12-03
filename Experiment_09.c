#include <stdio.h>
#include <math.h>                 // for sqrt()
int main()
{
float u, a, t, b, c, p;
float V, S, T, H;
printf("Enter u, a and t: ");
scanf("%f %f %f", &u, &a, &t);
V = u + a * t;                         // (i)   V = u + at
S = u * t + 0.5f * a * t * t;          // (ii)  S = ut + 1/2 at^2
printf("\n(i)   V = u + at           = %.2f\n", V);
printf("(ii)  S = ut + 1/2 at^2    = %.2f\n", S);
printf("\nEnter a, b and c (b should not be negative): ");
scanf("%f %f %f", &a, &b, &c);
T = 2 * a + sqrt(b) + 9 * c;           // (iii) T = 2a + sqrt(b) + 9c
printf("(iii) T = 2a + sqrt(b) + 9c = %.2f\n", T);
printf("\nEnter b and p: ");
scanf("%f %f", &b, &p);
H = sqrt(b * b + p * p);               // (iv)  H = sqrt(b^2 + p^2)
printf("(iv)  H = sqrt(b^2 + p^2)  = %.2f\n", H);
return 0;
}
