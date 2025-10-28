#include <stdio.h>
#include <string.h>

int main(void) {
    char s[1001];
    if (!fgets(s, sizeof(s), stdin)) {
        printf("Error reading input\n");
        return 1;
    }

    int freq[256] = {0};
    for (int i = 0; s[i] != '\0'; i++) {
        freq[(unsigned char)s[i]]++;
    }

    for (int i = 0; s[i] != '\0'; i++) {
        if (s[i] != '\n' && freq[(unsigned char)s[i]] == 1) {
            printf("%c\n", s[i]);
            return 0;
        }
    }

    printf("No non-repeating character found\n");
    return 0;
}
