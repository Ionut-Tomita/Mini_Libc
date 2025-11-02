// SPDX-License-Identifier: BSD-3-Clause

#include <internal/essentials.h>
#include <internal/mm/mem_list.h>
#include <internal/types.h>
#include <stdlib.h>
#include <string.h>
#include <sys/mman.h>

void *malloc(size_t size) {
    /* https://stackoverflow.com/questions/8475609/implementing-your-own-malloc-free-with-mmap-and-munmap
     */
    int *plen;
    int len = size + sizeof(size);  // Add sizeof( size ) for holding length.

    plen =
        mmap(0, len, PROT_READ | PROT_WRITE, MAP_PRIVATE | MAP_ANONYMOUS, 0, 0);

    *plen = len;  // First 4 bytes contain length.
    return (void *)(&plen[1]);
    return NULL;
}

void *calloc(size_t nmemb, size_t size) {
    /* TODO: Implement calloc(). */
    void *p;

    p = malloc(nmemb * size);
    if (p) {
        memset(p, 0, size * nmemb);
        return p;
    } else {
        return NULL;
    }
}

void free(void *ptr) {
    /* //https://stackoverflow.com/questions/8475609/implementing-your-own-malloc-free-with-mmap-and-munmap
     */
    int *plen = (int *)ptr;
    int len;

    plen--;       // Reach top of memory
    len = *plen;  // Read length

    munmap((void *)plen, len);
}

void *realloc(void *ptr, size_t size) {
    /* TODO: Implement realloc(). */
    void *p = malloc(size);
    if (p)
        memcpy(p, ptr, size);
    else
        return NULL;
    free(ptr);
    return p;
}

void *reallocarray(void *ptr, size_t nmemb, size_t size) {
    /* TODO: Implement reallocarray(). */
    void *p = malloc(size * nmemb);
    if (p)
        memcpy(p, ptr, size * nmemb);
    else
        return NULL;
    free(ptr);
    return p;
}
