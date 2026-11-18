#include <stdio.h>

void hailstone(long n) {
    if (n <= 0) {
        printf("Please enter a positive integer.");
        return;
    }

    printf("%ld", n);

    if (n == 1) {
        return;
    }

    printf(" ");

    if (n % 2 == 0) {
        hailstone(n / 2);
    } else {
        hailstone(3 * n + 1);
    }
}

int main(void) {
    long n;

    printf("Enter a positive integer: ");
    scanf("%ld", &n);

    hailstone(n);
    printf("\n");

    return 0;
}

