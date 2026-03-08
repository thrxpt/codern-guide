#include <stdio.h>
#include <string.h>

int main()
{
    char word1[20];
    char word2[] = "Comcamp36";
    char word3[] = {'H', 'e', 'l', 'l', 'o', '\0'};

    scanf("%s", word1);

    printf("%s\n", word1);

    printf("%s\n", word2);

    char word4[] = "CPE";

    printf("-----------------------------\n");

    for (int i = 0; word1[i] != '\0'; i++)
    {
        printf("Char at index %d : %c\n", i, word1[i]);
    }

    printf("-----------------------------\n");

    printf("Length of word1 : %d\n", strlen(word1));

    printf("-----------------------------\n");

    char str1[20];
    strcpy(str1, "Love");

    printf("-----------------------------\n");

    char str2[] = "ComCamp36";
    strcat(str1, str2);
    printf("str1 : %s \nstr2 : %s\n", str1, str2);

    printf("-----------------------------\n");

    char str3[] = "ABC";
    char str4[] = "ABC";
    char str5[] = "Abc";

    printf("ABC and ABC : %d\n", strcmp(str3, str4));
    printf("ABC and Abc : %d\n", strcmp(str3, str5));
    printf("Abc and ABC : %d\n", strcmp(str5, str3));
    return 0;
}
