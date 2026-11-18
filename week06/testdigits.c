#include <stdio.h>
#include "digits.h"

int main(void) {
    long numbers[] = {12345, 0, 908, -572};
    int expected[] = {15, 0, 17, 14};

    for (int i = 0; i < 4; i++) {
        int max, min;
        int sum = digits(numbers[i], &max, &min);

        printf("Number: %ld\n", numbers[i]);
        printf("Sum: %d\n", sum);
        printf("Maximum digit: %d\n", max);
        printf("Minimum digit: %d\n", min);

        if (sum == expected[i]) {
            printf("Test passed\n\n");
        } else {
            printf("Test failed\n\n");
        }
    }

    return 0;
}

