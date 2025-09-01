/* Write a program to pass an array of pointers to strings and reverse each string in the array of strings */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char *reverseString(const char *str)
{
    int i, len;
    for (len = 0; str[len] != '\0'; len++);
    char *reversedStr = (char *)malloc(sizeof(char) * (len+1));
    if (reversedStr == NULL)
    {
        printf("Memory allocation failed\n");
        exit(1);
    }
    for (i = 0; i < len; i++)
    {
        reversedStr[i] = str[len-i-1];
    }
    reversedStr[len] = '\0';
    return reversedStr;
}

/*
here str[i] was original string at some address. But you are not modifying the contents of those original strings str[i] directly.
str[i] initially points to an original string. When you call reverseString(str[i]), it creates a reversed copy of the string in new memory.
You then free the original str[i] to avoid memory leaks, since it is dynamically allocated.
Finally, you assign str[i] to point to the newly allocated reversedStr.
*/
/*
strcpy is typically used when you need to copy a string from one location to another, especially when the destination has been 
pre-allocated and you don’t want to just assign a new pointer. This is useful when you want to keep the original data in place, 
but still modify or update its contents.
*/
void revNamesWithoutStrcpy(char *str[], int size)
{
    int i;
    for (i = 0; i < size; i++)
    {
        char *reversedStr = reverseString(str[i]);
        str[i] = reversedStr;
    }
}

void printStrings(char **str, int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%s\n", str[i]);    
    }
}

/*
 * Using double pointers to store an array of strings
 * Allocation for the array of pointers strings:
 * Size of a pointer (char *) is typically 4 or 8 bytes depending on the architecture.
 * In this case, let's assume it's 8 bytes.
 * Number of pointers in the array is size, which is 3.
 * Total bytes allocated: 8 bytes * 3 = 24 bytes.
 * Allocation for each individual string in strings inside the loop:
 * For each string, memory is allocated based on the length of the string plus 1 (for the null terminator).
 * For "welcome", the length is 7 characters.
 * For "to", the length is 2 characters.
 * For "world", the length is 5 characters.
 * Total bytes allocated for all strings: 7 bytes + 2 bytes + 5 bytes = 14 bytes. 
 */

char **revNamesDoublePtrs(char *strings[], int size)
{
    // Allocate memory for the reversed array of strings
    char **reversedStrings = (char **)malloc(size * sizeof(char *));
    if (reversedStrings == NULL) {
        printf("Memory allocation failed\n");
        exit(1); // Exit program if memory allocation fails
    }

    // Reverse each string and store it in the reversed array
    for (int i = 0; i < size; i++) {
        reversedStrings[i] = reverseString(strings[i]); // Reverse the string
    }
    return reversedStrings;
}

void stringExer7()
{
    char *mystrings[] = 
    {
        "Basant kumar",
        "bhabya patra",
        "manoj sahu"
    };

    int SIZE = sizeof(mystrings)/sizeof(mystrings[0]);
    /* method 1 */
    int j;
    for (j = 0; j < SIZE; j++)
    {
        printf("%s\n", mystrings[j]);
    }
    revNamesWithoutStrcpy(mystrings, SIZE);
    printStrings(mystrings, SIZE);
    /* method 2 with double pointers */
    char **rev = revNamesDoublePtrs(mystrings, SIZE);
    printStrings(rev, SIZE); 

    for (j = 0; j < SIZE; j++)
    {
        free(rev[j]); // Free memory for each reversed string
    }
    free(rev); // Free memory for reversed array
}

