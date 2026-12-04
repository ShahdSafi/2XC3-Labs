#include <stdio.h>
#include <stdlib.h>
#include "string_utilities.h"

#define INPUT_SIZE 1000

int main(){
	char input[INPUT_SIZE+1];
	while (fgets(input, INPUT_SIZE, stdin)) {
		trim(input);
                to_upper(input);

                char *lower = to_lower_pure(input);

                if(lower == NULL){
                        return EXIT_FAILURE;
                }

                printf("%s\n", input);
                printf("%s\n", lower);

		free(lower);
	}

	return EXIT_SUCCESS;
}

