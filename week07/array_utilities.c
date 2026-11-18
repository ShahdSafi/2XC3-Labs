#include "array_utilities.h"
#include <stddef.h>

int find_index(int a[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (a[i] == key) {
            return i;
        }
    }

    return -1;
}

int *find_pointer(int a[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (*(a + i) == key) {
            return a + i;
        }
    }

    return NULL;
}

int count(int a[], int n, int key) {
    int total = 0;
    int *p = find_pointer(a, n, key);

    while (p != NULL) {
        total++;
        n -= (int)(p - a) + 1;
        a = p + 1;
        p = find_pointer(a, n, key);
    }

    return total;
}

int count2d(int rows, int cols, int a[rows][cols], int key) {
    int total = 0;

    for (int i = 0; i < rows; i++) {
        total += count(a[i], cols, key);
    }

    return total;
}

