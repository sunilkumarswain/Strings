/* Search and find for the maximum occuring character in a string */
#include <stdio.h>
#include <string.h>

#define MAX_SIZE 100

char findMaxOccurringChar(const char *str);

void stringExer6() {
    char str[MAX_SIZE] = "Hello world joooooohn";
    char maxChar = findMaxOccurringChar(str);
    printf("The character '%c' occurs the most.\n", maxChar);
}

/*
 * str[i]: This accesses the character at index i in the string str. 
 * In C, strings are represented as arrays of characters, terminated by a null character ('\0'). 
 * So, str[i] accesses the character at the i-th position in the string. (unsigned char)str[i]: Here, we cast the character str[i] to an unsigned char. 
 * This is done to ensure that the character value is treated as an unsigned integer 
 * when used as an array index. This is important because character values in C can be negative 
 * (if using a signed char type), but array indices cannot be negative. freq[(unsigned char)str[i]]: 
 * This expression uses the character value (after casting) as an index to 
 * access the corresponding element in the freq array. For example, if str[i] is 'A',then (unsigned char)str[i] would be 65 
 * (assuming ASCII encoding for simplicity), and freq[65] would access the element of the freq array corresponding to the character 'A'.
 * freq[(unsigned char)str[i]]++: This increments the value stored in the element of the freq array corresponding to the character str[i].
 * It's equivalent to writing:
 * freq[(unsigned char)str[i]] = freq[(unsigned char)str[i]] + 1;
 * */

char findMaxOccurringChar(const char *str) {
    int freq[256] = {0}; // Assuming ASCII characters
    char maxChar = '\0';

    for (int i = 0; str[i] != '\0'; i++) {
        freq[(unsigned char)str[i]]++;
        if (freq[(unsigned char)str[i]] > freq[(unsigned char)maxChar]) {
            maxChar = str[i];
        }
    }

    return maxChar;
}

