/* Write a program to implement malloc/free using static buffers */
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

#include "mystring.h"

#define BUFFER_SIZE 100

// Function to initialize the memory allocator
void init_memory_allocator() {
    // Initialize the memory buffer
    for (int i = 0; i < BUFFER_SIZE; i++) {
        memory_buffer[i] = 0;
    }
}

// Function to allocate memory
// If malloc_custom does not store the allocation size, free_custom cannot determine the block size 
// solely from the pointer ptr. This would lead to undefined behavior, 
// as free_custom wouldn't know how many bytes to mark as free.
void *malloc_custom(int size) {
    if (size <= 0 || size + 1 > BUFFER_SIZE) //We need to store size first before allocating new block
    {
        return NULL;
    }

    // Find a free block in the buffer
    for (int i = 0; i <= BUFFER_SIZE-size-1; i++) {
        int found = 1;
        for (int j = 0; j < size; j++)
        {
            if (memory_buffer[i+j+1] != 0)
            {
                found = 0;
                break;
            }
        }
        if (found) {
            memory_buffer[i] = (uint8_t)size; // Store the size in the first byte
            for (int j = 0; j < size; j++)
            {
                // Mark the block as used
                memory_buffer[i+j+1] = 1;
            }
            
            // Return a pointer to the block
            return &memory_buffer[i];
        }
    }

    // No free space available
    return NULL;
}

// Function to deallocate memory
// Extracts the value stored in the first byte at the block location, which, 
// in this context, represents the size of the allocated block.
void free_custom(void *ptr) {
    if (ptr == NULL)
    {
        return;
    }
    uint8_t *block = (uint8_t *)ptr - 1; // Get size byte
    uint8_t size = block[0];

    for (int i = 0; i <= size; i++) {
        block[i] = 0; // Mark the entire block as free
    }
}

void stringExer8() {
    // Initialize the memory allocator
    init_memory_allocator();

    // Allocate memory
    uint8_t *ptr1 = malloc_custom(90);
    
    // Use the allocated memory
    if (ptr1 == NULL) {
        printf("ptr1:Failed to allocate memory.\n");
        exit(1);
    } else {
        printf("ptr1:Memory allocated successfully.\n");
    }
    uint8_t *ptr2 = malloc_custom(20);
    // Use the allocated memory
    if (ptr2 == NULL) {
        printf("ptr2:Failed to allocate memory.\n");
        exit(1);
    } else {
        printf("ptr2:Memory allocated successfully.\n");
    }

    // Free memory
    if (ptr1 != NULL) {
        free_custom(ptr1);
    }

    if (ptr2 != NULL) {
        free_custom(ptr2);
    }

}

