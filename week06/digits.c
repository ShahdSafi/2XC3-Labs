
int digits(long n, int *max, int *min) {
    int digit;
    int sum = 0;
    int first = 1;

    do {
        digit = n % 10;

        if (digit < 0) {
            digit = -digit;
        }

        sum += digit;

        if (first) {
            *max = digit;
            *min = digit;
            first = 0;
        } else {
            if (digit > *max) {
                *max = digit;
            }

            if (digit < *min) {
                *min = digit;
            }
        }

        n /= 10;
    } while (n != 0);

    return sum;
}

