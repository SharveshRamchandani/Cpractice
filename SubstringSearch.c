#include <stdio.h>

void substringAll(char str[], char sub[]) {
    int i, j, found = 0;

    for (i = 0; str[i] != '\0'; i++) {
        for (j = 0; sub[j] != '\0'; j++) {
            if (str[i + j] != sub[j])
                break;
        }

        if (sub[j] == '\0') {
            printf("Found at index %d\n", i);
            found = 1;
        }
    }

    if (!found) {
        printf("Not found\n");
    }
}

int main() {
    char str[100], sub[50];

    printf("Enter main string: ");
    fgets(str, 100, stdin);

    printf("Enter substring: ");
    fgets(sub, 50, stdin);

    int i = 0;
    while (str[i] != '\0') {
        if (str[i] == '\n') {
            str[i] = '\0';
            break;
        }
        i++;
    }

    i = 0;
    while (sub[i] != '\0') {
        if (sub[i] == '\n') {
            sub[i] = '\0';
            break;
        }
        i++;
    }

    substringAll(str, sub);

    return 0;
}