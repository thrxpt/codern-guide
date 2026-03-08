#include <stdio.h>

int main()
{

    int rating = 6;

    switch (rating)
    {
    case 1:

    case 2:
        printf("Poor");
        break;
    case 3:
        printf("Not good");
        break;
    case 4:
        printf("Fair");
        break;
    case 5:
        printf("Monkey");
        break;
    default:
        printf("Invalid rating");
    }
    return 0;
}
