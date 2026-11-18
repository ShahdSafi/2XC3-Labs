testdigits: testdigits.c digits.c digits.h
	gcc -Wall -Wextra -std=c11 -o testdigits testdigits.c digits.c

coverage: testdigits.c digits.c digits.h
	gcc -Wall -Wextra -std=c11 --coverage -o testdigits testdigits.c digits.c

clean:
	rm -f testdigits *.gcda *.gcno *.gcov

