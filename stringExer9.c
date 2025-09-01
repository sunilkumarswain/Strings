/* Custom Memory Allocator: Implement a memory allocator (like malloc/free) for fixed-size chunks. 
It demonstrates memory management knowledge important for low-resource devices. */
#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>
#include <stddef.h>

#include "mystring.h"

#define BLOCK_SIZE 10  // Fixed block size

// Memory block status: 0 = free, 1 = used
uint8_t memory_status[MEMORY_SIZE / BLOCK_SIZE] = {0};

// Allocate memory in fixed-size blocks
void *malloc_my_custom(int size) {
    if (size > BLOCK_SIZE) {
        return NULL;  // Cannot allocate block larger than the fixed size
    }

    for (int i = 0; i < MEMORY_SIZE / BLOCK_SIZE; i++) {
        if (memory_status[i] == 0) {
            memory_status[i] = 1;  // Mark as used
            return &memory_buffer[i * BLOCK_SIZE];
        }
    }

    return NULL;  // No free blocks available
}

// Free memory
void free_my_custom(void *ptr) {
    int block_index = ((uint8_t *)ptr - memory_buffer) / BLOCK_SIZE;
    memory_status[block_index] = 0;  // Mark as free
}

void stringExer9() {
    void *ptr1 = malloc_my_custom(10);  // Allocate one block
    void *ptr2 = malloc_my_custom(10);  // Allocate another block

    if (ptr1 && ptr2) {
        printf("Memory allocated successfully.\n");
    } else {
        printf("Memory allocation failed.\n");
    }

    free_my_custom(ptr1);  // Free memory
    free_my_custom(ptr2);  // Free memory
}

