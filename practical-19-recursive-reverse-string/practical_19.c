#include <stdio.h>
#include <string.h>

void printReverse(const char *str) {
    if (*str == '\0') {
        return;
    }
    printReverse(str + 1);
    putchar(*str);
}

int main(void) {
    char str[200];
    size_t len;

    printf("Enter a string: ");
    if (fgets(str, sizeof(str), stdin) != NULL) {
        len = strlen(str);
        if (len > 0 && str[len - 1] == '\n') {
            str[len - 1] = '\0';
        }
        printf("Reversed string: ");
        printReverse(str);
        printf("\n");
    }

    return 0;
}
