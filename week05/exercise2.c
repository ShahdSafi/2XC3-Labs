
#include <stdio.h>

int main(void) {
    int month, day, year;
    int earliestMonth = 0, earliestDay = 0, earliestYear = 0;
    int found = 0;

    do {
        printf("Enter a date (mm/dd/yyyy): ");
        scanf("%d /%d /%d", &month, &day, &year);

        if (month != 0 || day != 0 || year != 0) {
            if (found == 0 ||
                year < earliestYear ||
                (year == earliestYear && month < earliestMonth) ||
                (year == earliestYear && month == earliestMonth && day < earliestDay)) {

                earliestMonth = month;
                earliestDay = day;
                earliestYear = year;
                found = 1;
            }
        }

    } while (month != 0 || day != 0 || year != 0);

    if (found == 0) {
        printf("No dates entered.\n");
    } else {
        printf("The earliest valid date is %d/%d/%d.\n",
               earliestMonth, earliestDay, earliestYear);
    }

    return 0;
}

