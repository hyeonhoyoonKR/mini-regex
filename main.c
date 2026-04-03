#include <stdio.h>
#include <stdlib.h>

/// @brief check if string 'str' has a substring that matches pattern 'pat'
/// @param str given string
/// @param pat given pattern
/// @return 1 if matches, 0 if not
int match_patten(char *str, char *pat) {
	
}

int main(int argc, char *argv[]) {
	if (argc != 3) {
		fprintf(stderr, "Usage: %s <string> <pattern>\n", argv[0]);
		exit(EXIT_FAILURE);
	}

	return 0;
}