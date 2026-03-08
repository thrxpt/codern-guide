#include <stdio.h>

int main()
{
    int a, b;
    a = 3;
    b = 6;

    // Arithmetric
    printf("--Arithmatic--\n");
    printf("%d\n", a + b);
    printf("%d\n", a - b);
    printf("%d\n", a * b);
    printf("%d\n", a / b);
    printf("%d\n", a % b);

    // Rational
    printf("--Rational--\n");
    printf("%d\n", a == b);
    printf("%d\n", a != b);
    printf("%d\n", a < b);
    printf("%d\n", a > b);

    // Logical
    printf("--Logical--\n");
    printf("%d\n", a == b && a != b);
    printf("%d\n", a == b || a != b);
    printf("%d\n", !(a == b));

    // Assignment
    printf("--Assignment--\n");
    a += 5;
    printf("%d\n", a);
    a -= 5;
    printf("%d\n", a);

    // Increment & Decrement
    printf("--Increment and Decrement--\n");
    a++;
    printf("%d\n", a);
    a--;
    printf("%d\n", a);
    return 0;
}
