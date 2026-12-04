#include <stdio.h>
struct complex
{
    float real;
    float imag;
};
int main()
{
    printf("Name : Shikhar Deol\n");
    printf("Roll no : 2610990142\n");
    struct complex c1, c2, sum;
    printf("\nEnter real and imaginary part of first number: ");
    scanf("%f %f", &c1.real, &c1.imag);
    printf("Enter real and imaginary part of second number: ");
    scanf("%f %f", &c2.real, &c2.imag);
    sum.real = c1.real + c2.real;
    sum.imag = c1.imag + c2.imag;
    printf("\nSum = %.1f + %.1fi\n", sum.real, sum.imag);
    return 0;
}

