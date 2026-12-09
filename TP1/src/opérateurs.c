#include <stdio.h>
#include <string.h>

int main () {
    unsigned char a = 16;
    unsigned char b = 3;

    printf("a + b = %hhu\n", a + b);
    printf("a - b = %hhu\n", a - b);
    printf("a * b = %hhu\n", a * b);
    printf("a / b = %hhu\n", a / b);
    printf("a %% b = %hhu\n", a % b);
    printf("a == b = %hhu\n", a == b);
    printf("a > b = %hhu\n", a > b);
    printf("a < b = %hhu\n", a < b);
}