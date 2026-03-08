#include <stdio.h>

int main()
{

    for (int i = 1; i <= 10; i += 2)
    {
        if (i == 7)
        {
            break;
        }
        printf("%d ", i);
    }

    printf("\n");

    for (int i = 1; i <= 10; i += 2)
    {
        if (i == 7)
        {
            continue;
        }
        printf("%d ", i);
    }
    return 0;
}
