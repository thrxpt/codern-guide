#include <stdio.h>

int main()
{
    int num = 5;
    for (int i = 1; i <= 12; i++)
    {
        printf("%d x %d = %d\n", num, i, num * i);
    }

    printf("----------------\n");
    for (num = num; num >= 0; num--)
    {
        printf("%d\n", num);
    }

    printf("\nnum is now %d", num);
    return 0;
}
