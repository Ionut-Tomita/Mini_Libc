// SPDX-License-Identifier: BSD-3-Clause

#include <string.h>

char *strcpy(char *destination, const char *source) {
    char *aux = destination;
    while (*source != '\0') {
        *aux = *source;
        aux++;
        source++;
    }
    *aux = '\0';

    return destination;
}

char *strncpy(char *destination, const char *source, size_t len) {
    char *aux = destination;
    while (*source != '\0' && len > 0) {
        *aux = *source;
        aux++;
        source++;
        len--;
    }
    while (len > 0) {
        *aux = '\0';
        aux++;
        len--;
    }
    return destination;
}

char *strcat(char *destination, const char *source) {
    char *aux = destination;
    while (*aux != '\0') {
        aux++;
    }
    while (*source != '\0') {
        *aux = *source;
        aux++;
        source++;
    }
    *aux = '\0';

    return destination;
}

char *strncat(char *destination, const char *source, size_t len) {
    char *aux = destination;
    while (*aux != '\0') {
        aux++;
    }
    while (*source != '\0' && len > 0) {
        *aux = *source;
        aux++;
        source++;
        len--;
    }
    *aux = '\0';

    return destination;
}

int strcmp(const char *str1, const char *str2) {
    while (*str1 != '\0' && *str2 != '\0') {
        if (*str1 == *str2) {
            str1++;
            str2++;
        } else {
            if (*str1 - *str2 < 0)
                return -1;
            else
                return 1;
        }
    }
    if (*str1 == '\0' && *str2 != '\0') return -1;
    if (*str2 == '\0' && *str1 != '\0') return 1;

    return 0;
}

int strncmp(const char *str1, const char *str2, size_t len) {
    while (*str1 != '\0' && *str2 != '\0' && len > 0) {
        if (*str1 == *str2) {
            str1++;
            str2++;
            len--;
        } else {
            if (*str1 - *str2 < 0)
                return -1;
            else
                return 1;
        }
    }
    if (len == 0) return 0;
    if (*str1 == '\0' && *str2 != '\0') return -1;
    if (*str2 == '\0' && *str1 != '\0') return 1;

    return 0;
    return -1;
}

size_t strlen(const char *str) {
    size_t i = 0;

    for (; *str != '\0'; str++, i++)
        ;

    return i;
}

char *strchr(const char *str, int c) {
    char *aux = (char *) str;
    while (*aux != '\0') {
        if (*aux == (char)c) return aux;
        aux++;
    }

    return NULL;
}

char *strrchr(const char *str, int c) {
    char *aux = (char *)str;
    char *last = NULL;
    while (*aux != '\0') {
        if (*aux == (char)c) last = aux;
        aux++;
    }
    if (last != NULL) return last;
    return NULL;
}

char *strstr(const char *haystack, const char *needle) {
    char *aux = (char *) haystack;
    while (*(aux + strlen(needle)) != '\0') {
        if (strncmp(aux, needle, strlen(needle)) == 0) return aux;
        aux++;
    }

    return NULL;
}

char *strrstr(const char *haystack, const char *needle) {
    char *aux = (char *) haystack;
    char *last = NULL;
    while (*(aux + strlen(needle)) != '\0') {
        if (strncmp(aux, needle, strlen(needle)) == 0) last = aux;
        aux++;
    }
    if (last != NULL) return last;

    return NULL;
}

void *memcpy(void *destination, const void *source, size_t num) {
    unsigned char *aux = (unsigned char *)destination;
    while (num > 0) {
        *aux = *(unsigned char *)source;
        aux++;
        (unsigned char *)source++;
        num--;
    }

    return destination;
}

void *memmove(void *destination, const void *source, size_t num) {
    unsigned char aux[num];

    unsigned char *src = (unsigned char *)source;
    unsigned char *dest = (unsigned char *)destination;
    int i = 0;
    while (i < (int) num) {
        aux[i] = src[i];
        i++;
    }
    i = 0;
    while (i < (int) num) {
        dest[i] = aux[i];
        i++;
    }

    /* TODO: Implement memmove(). */
    return destination;
}

int memcmp(const void *ptr1, const void *ptr2, size_t num) {
    unsigned char *str1 = (unsigned char *)ptr1;
    unsigned char *str2 = (unsigned char *)ptr2;
    while (num > 0) {
        if (*str1 == *str2) {
            str1++;
            str2++;
            num--;
        } else {
            if (*str1 - *str2 < 0)
                return -1;
            else
                return 1;
        }
    }
    return 0;
}

void *memset(void *source, int value, size_t num) {
    /* TODO: Implement memset(). */
    unsigned char *aux = (unsigned char *)source;
    for (int i = 0; i < (int) num; i++) {
        aux[i] = value;
    }
    return source;
}
