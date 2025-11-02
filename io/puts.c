#include <stdio.h>
#include <unistd.h>

int puts(const char *str) {
    int i = 0;

    while (str[i]) {
        write(1, &str[i], 1);
        i++;
    }

    char newline = '\n';
    write(1, &newline, 1);

    return 0;
}
