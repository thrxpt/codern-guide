#include <stdio.h>

int main()
{
    int set[5];
    char vowel[7] = {'a', 'E', 'i', 'o', 'u'};
    float arr[] = {3.6, 7.42, 25};

    set[4] = 3;
    vowel[0] = 'A';

    // accessing an array without a loop
    printf("%d\n", set[4]);
    printf("%c %c %c\n", vowel[0], vowel[1], vowel[2]);
    printf("%.1f %.2f %.1f\n", arr[0], arr[1], arr[2]);
    return 0;
}
