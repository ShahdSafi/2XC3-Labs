#include "string_utilities.h"
#include <string.h>
#include <stdlib.h>

int is_whitespace(char c)
{
    return c == ' ' || c == '\t' || c == '\n';
}

void to_upper(char *s){
	for (int i = 0; s[i] != '\0'; i++){
		if (s[i] >= 'a' && s[i] <= 'z'){
			s[i] = s[i] + ('A' - 'a');
		
		}
	}
}

char *to_lower_pure(char *s){
	int length = strlen(s);
	char *copy = malloc(length + 1);

	if (copy == NULL){
		return NULL;
	}

	for (int i = 0; i < length; i++){
		if (s[i] >= 'A' && s[i] <= 'Z'){
			copy[i] = s[i] + ('a' - 'A');
		} else {
			copy[i] = s[i];
		}
	}
	copy[length] = '\0';
	return copy;

}

void find_content(char *s, char **start, char **end){
	char *last = s + strlen(s);

	*start = s;
	while (*start < last && is_whitespace(**start)){
		(*start)++;
	}

	if (*start == last){
		*end = last;
		return;
	}

	*end = last - 1;
	while (is_whitespace(**end)){
		(*end)--;
	}
}

void trim(char *s){
	char *start;
	char *end;

	find_content(s, &start, &end);

	if (*start == '\0'){
		s[0] = '\0';
		return;
	
	}
	while (start <= end){
		*s = *start;
		s++;
		start++;
	}

	*s = '\0';

}


