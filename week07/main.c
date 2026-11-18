#include <stdio.h>
#include "array_utilities.h"

int main(void) {
    int a[] = {5, -4, 12, 23, 5, 2, 2, 5, 1};
    int n = sizeof(a) / sizeof(a[0]);
    int keys[] = {5, 12, 7, 1, -4};

    for (int i = 0; i < 5; i++) {
        int key = keys[i];
        int index = find_index(a, n, key);
        int *p = find_pointer(a, n, key);

        if (index == -1) {
            printf("Key %d NOT FOUND\n", key);
        } else {
            printf("Key %d FOUND at index %d\n", key, index);
        }

        if (p == NULL) {
            printf("Key %d NOT FOUND\n", key);
        } else {
            printf("Key %d FOUND %d\n", key, *p);
        }

        printf("Count of %d: %d\n\n", key, count(a, n, key));
    }

    int b[3][4] = {
        {5, 2, 5, 1},
        {3, 5, 7, 5},
        {5, 9, 2, 5}
    };

    printf("Count of 5 in 2D array: %d\n",
           count2d(3, 4, b, 5));

    return 0;
}

