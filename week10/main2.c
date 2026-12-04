#include <stdio.h>
#include <stdlib.h>
#include "string_utilities.h"

int main(void)
{
    char s[] = "   hello friend   ";
    char *first;
    char *last;

    find_content(s, &first, &last);
    printf("%c...%c\n", *first, *last);

    trim(s);
    printf("Trimmed: [%s]\n", s);

    char whitespace[] = " \t\n";
    find_content(whitespace, &first, &last);
    printf("Whitespace only: [%s]\n", first);

    trim(whitespace);
    printf("Trimmed whitespace: [%s]\n", whitespace);

    char no_spaces[] = "hello";
    trim(no_spaces);
    printf("No extra spaces: [%s]\n", no_spaces);

    return EXIT_SUCCESS;
}
