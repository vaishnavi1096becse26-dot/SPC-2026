#include <stdio.h>

    int main() {
    int n, square, divisor = 1;
    int left, right;
    int i;

    scanf("%d", &n);

    square = n * n;


    for (i = n; i > 0; i = i / 10) {
        divisor = divisor * 10;
    }

    left = square / divisor;
    right = square % divisor;

    if (left + right == n)
        printf("Kaprekar Number");
    else
        printf("Not a Kaprekar Number");

    return 0;
}