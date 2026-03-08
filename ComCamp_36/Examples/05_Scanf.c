#include <stdio.h>

int main()
{
    float a, b;
    scanf("%f %f", &a, &b);

    int c, d;
    scanf("%d %d", &c, &d);

    char e, f;
    scanf("%c %c", &e, &f);
    
    float sum = a + b;
    printf("Sum of a and b is %.2f\n", sum);
    printf("Sum of c and d is %d\n", c + d);
    printf("Character %c and %c", e, f);
    return 0;
}
