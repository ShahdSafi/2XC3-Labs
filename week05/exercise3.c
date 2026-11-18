
#include <stdio.h>

int main(void) {
    int month, day, year;
    int earliestMonth = 0, earliestDay = 0, earliestYear = 0;
    int found = 0;
    char *monthName;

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
        switch (earliestMonth) {
            case 1: monthName = "January"; break;
            case 2: monthName = "February"; break;
            case 3: monthName = "March"; break;
            case 4: monthName = "April"; break;
            case 5: monthName = "May"; break;
            case 6: monthName = "June"; break;
            case 7: monthName = "July"; break;
            case 8: monthName = "August"; break;
            case 9: monthName = "September"; break;
            case 10: monthName = "October"; break;
            case 11: monthName = "November"; break;
            case 12: monthName = "December"; break;
            default: monthName = "Unknown"; break;
        }

        printf("The earliest valid date is %d %s, %d.\n",
               earliestDay, monthName, earliestYear);
    }

    return 0;
}

