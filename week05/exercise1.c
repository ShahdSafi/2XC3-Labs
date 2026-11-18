
#include <stdio.h>

int main(void) {
    int days, start;

    printf("How many days this month? ");
    scanf("%d", &days);

    printf("What's the starting day (1=Monday, 7=Sunday)? ");
    scanf("%d", &start);

    printf("M  T  W  T  F  S  S\n");

    for (int i = 1; i < start; i++) {
        printf("   ");
    }

    for (int day = 1; day <= days; day++) {
        printf("%-3d", day);

        if ((start - 1 + day) % 7 == 0) {
            printf("\n");
        }
    }

    if ((start - 1 + days) % 7 != 0) {
        printf("\n");
    }

    return 0;
}

