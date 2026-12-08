
#include<stdio.h>

int main()
{
    struct Complex
    {
        int real;
        int imaginary;
    };

    struct Complex c1, c2, sum, multiply;

    printf("Enter first complex number (real imaginary): ");
    scanf("%d %d", &c1.real, &c1.imaginary);

    printf("Enter second complex number (real imaginary): ");
    scanf("%d %d", &c2.real, &c2.imaginary);

    // Addition
    sum.real = c1.real + c2.real;
    sum.imaginary = c1.imaginary + c2.imaginary;

    // Multiplication
    multiply.real = (c1.real * c2.real) - (c1.imaginary * c2.imaginary);
    multiply.imaginary = (c1.real * c2.imaginary) + (c1.imaginary * c2.real);

    printf("\nAddition = %d + %di", sum.real, sum.imaginary);

    printf("\nMultiplication = %d + %di", multiply.real, multiply.imaginary);

    return 0;
}
