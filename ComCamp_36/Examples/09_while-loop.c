#include <stdio.h>

int main()
{
    int counter = 0;
    while (counter < 5)
    {
        printf("%d\n", counter);
        counter++;
    }

    printf("-----------------------\n");

    counter = 4;
    do
    {
        printf("%d\n", counter);
        counter++;
    } while (counter < 3);

    return 0;
}
