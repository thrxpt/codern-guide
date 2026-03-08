#include <stdio.h>

int main()
{
    float f;
    scanf("%f", &f);
    printf("%.2f\n%.6f\n%g", f, f, f);
    return 0;
}