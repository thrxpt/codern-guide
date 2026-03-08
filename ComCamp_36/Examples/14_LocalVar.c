#include <stdio.h>

float average(int a, int b) {
    a += 10;
    return (float)(a+b)/2;
}

int main() {
    int a = 2, b = 4;
    float ans = average(a, b);
    printf("ans = %.2f\na = %d", ans, a); //a ไม่ใช่ 12
    return 0;
}
