#include <stdio.h>

#define MEMORY_SIZE 1024

static char memory_pool[MEMORY_SIZE];
static int offset = 0;

void memory_init() {
    offset = 0;
    printf("[Memory] Initialized (%d bytes)\n", MEMORY_SIZE);
}

void* memory_alloc(int size) {
    if (offset + size > MEMORY_SIZE) {
        printf("[Memory] Out of memory\n");
        return NULL;
    }

    void *ptr = &memory_pool[offset];
    offset += size;
    return ptr;
}

