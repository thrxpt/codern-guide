#include <stdio.h>
#include <string.h>

int main()
{
    char sentence[105];
    scanf("%[^\n]s", sentence);
    for (int j = 0; j < strlen(sentence); j++)
    {
        if (sentence[j] >= 'a' && sentence[j] <= 'z')
            sentence[j] -= 32;
        if (sentence[j] == 'A')
            sentence[j] = '@';
        if (sentence[j] == 'E')
            sentence[j] = '3';
        if (sentence[j] == 'I')
            sentence[j] = '1';
        if (sentence[j] == 'O')
            sentence[j] = '0';
        if (sentence[j] == 'U')
            sentence[j] = '^';
    }
    printf("%s", sentence);
    return 0;
}