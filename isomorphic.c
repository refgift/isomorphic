#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

/**
 * Checks if two strings are isomorphic.
 * @param s1 The first string.
 * @param s2 The second string.
 * @return True if the strings are isomorphic, false otherwise.
 */
bool is_isomorphic(const char *s1, const char *s2) {
    size_t n = strlen(s1);
    if (n != strlen(s2)) return false;

    int map1[128], map2[128];
    memset(map1, -1, sizeof map1);
    memset(map2, -1, sizeof map2);

    for (size_t i = 0; i < n; i++) {
        unsigned char c1 = s1[i];
        unsigned char c2 = s2[i];

        if (map1[c1] == -1) map1[c1] = c2;
        else if (map1[c1] != c2) return false;

        if (map2[c2] == -1) map2[c2] = c1;
        else if (map2[c2] != c1) return false;
    }
    return true;
}

int main(int argc, char**argv) {
    
	if (argv[1]==NULL) {
		printf("Text Pattern A Missing\n");
		exit(-1);
	}
	if (argv[2]==NULL) {
		printf("Text Pattern B Missing\n");
		exit(-1);
	}		

	if (is_isomorphic(argv[1],argv[2])) {
		printf("Isomorphic pattern match: %s, %s.\n", argv[1], argv[2]);
		fflush(stdout);
	} else {
		printf("No match: %s.\n", argv[2]);
		fflush(stdout);
		return(-1);
	}
	return 0;
}
















