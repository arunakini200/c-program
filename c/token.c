#include <stdio.h>
#include <string.h>

int main() {
    char s[1001];  
    fgets(s, sizeof(s), stdin);

    size_t len = strlen(s);
    if (len > 0 && s[len - 1] == '\n') {
        s[len - 1] = '\0';
    }


    char *word = strtok(s, " ");
    while (word != NULL) {
        printf("%s\n", word);
        word = strtok(NULL, " ");
    }

    return 0;
}
