#include <stdio.h>

int main()
{

    int score = 69;
    char grade;

    if (score >= 80)
    {
        grade = 'A';
    }

    else if (score >= 70)
    {
        grade = 'D';
    }

    else
    {
        grade = 'F';
    }

    printf("score: %d\ngrade: %c", score, grade);
    return 0;
}
