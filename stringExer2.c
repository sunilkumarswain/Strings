/* Custom string utilites library functions */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stddef.h>
#include <stdint.h>

/*
strlen(): size_t strlen(const char* str);
Use: Returns the length of a string (excluding the null terminator).
Limitation: Traverses the entire string to find the null terminator, making it O(n) in time complexity.
*/
int my_strlen(char *str)
{
    int len;
    for (len = 0; str[len] != '\0'; len++);
    return len;
}
/*
strcpy(): char *strcpy(char *dest, const char *src);
Use: Copies a source string to a destination buffer, including the null terminator.
Limitation: It's crucial to ensure that the destination array has enough space to accommodate the entire 
source string, including the null terminator. Otherwise, 
a buffer overflow can occur, leading to undefined behavior and potential security vulnerabilities.
*/
char *my_strcpy(char *dest, char *src)
{
    int i;
    for (i = 0; src[i] != '\0'; i++)
    {
        dest[i] = src[i];
    }
    dest[i] = '\0';
    return dest;
}

/*
strncpy(): char *strncpy(char *dest, const char *src, size_t n)
Use: Copies a specified number of characters from a source string to a destination.
Limitation: May not null-terminate the string if the source length exceeds the specified number.
Use strncpy for strings where \0 handling matters.
Use memcpy for raw data or non-string arrays where exact byte copying is needed.
*/
char *my_strncpy(char *dest, const char *src, int n) {
    int i;
    for (i = 0; i < n && src[i] != '\0'; i++) {
        dest[i] = src[i];
    }
    for (; i < n; i++) {
        dest[i] = '\0';
    }
    return dest;
}

/* strcat(): char *strcat(char *dest, const char *src);
Use: Concatenates two strings by appending the source to the destination.
Limitation: Similar to strcpy(), it does not check the size of the destination buffer.
*/
char *my_strcat(char *dest, const char *src) {
    char *ptr = dest;
    while (*ptr) {
        ptr++;
    }
    while (*src) {
        *ptr = *src;
        ptr++;
        src++;
    }
    *ptr = '\0';
    return dest;
}

/*
6. strncat()
Use: Appends up to a specified number of characters from a source string to the destination.
Limitation: May still lead to buffer overflow if not properly sized for the null terminator.
*/
char *my_strncat(char *dest, const char *src, int n) {
    char *ptr = dest;
    while (*ptr) {
        ptr++;
    }
    while (n > 0) {
        *ptr = *src;
        ptr++;
        src++;
        n--;
    }
    *ptr = '\0';
    return dest;
}

/* strcmp(): int strcmp(const char *str1, const char *str2);
Use: Compares two strings lexicographically.
Limitation: Does not handle locale-sensitive comparisons (e.g., sorting by locale-specific rules).
*/
int my_strcmp(const char *s1, const char *s2)
{
    int i = 0;
    while (s1[i] != '\0' && s2[i] != '\0')
    {
        if (s1[i] != s2[i])
        {
            return ((unsigned char)s1[i]-(unsigned char)s2[i]);
        }
        i++;
    }
    return ((unsigned char)s1[i]-(unsigned char)s2[i]);
}

/* strncmp(): int strcmp(const char *str1, const char *str2);
Use: Compares two strings lexicographically.
Limitation: Does not handle locale-sensitive comparisons (e.g., sorting by locale-specific rules).
*/
int my_strncmp(const char *s1, const char *s2, int n)
{
    int i = 0;
    while (i < n && s1[i] != '\0' && s2[i] != '\0')
    {
        if (s1[i] != s2[i])
        {
            return ((unsigned char)s1[i]-(unsigned char)s2[i]);
        }
        i++;
    }
    // If either string ends, break the loop
    if (i < n)
    {
        return ((unsigned char)s1[i]-(unsigned char)s2[i]);
    }
    return 0; // Strings are equal up to the first n characters
}

/*
strstr(): char *strstr (const char *s1, const char *s2);
Use: Finds the first occurrence of a substring in another string.
Limitation: Does not support case-insensitive searches, and performs poorly on very large strings due to O(n*m) complexity.
*/
char *my_strstr(char *str, char *substr)
{
    if (*substr == '\0')
    {
        return str;
    }
    while (*str != '\0')
    {
        char *h = str;
        char *t = substr;
        while (*t != '\0' && *h == *t)
        {
            h++;
            t++;
        }
        if (*t == '\0')
        {
            return str;
        }
        str++;
    }
    return NULL;
}

/* strchr(): char *strchr(const char *str, int search_str);
Use: Searches for the first occurrence of a character in a string. 
If found it returns remaining part of string.
Limitation: If the character is not found, it returns NULL, but does not indicate where in the string 
the search ended.
*/
char *my_strchr(char *str, char ch)
{
    char *t = str;
    for (t = str; *t != '\0'; t++)
    {
        if (*t == ch)
        {
            return t;
        }
    }
    return NULL;
}

/*
strrchr(): char *strrchr(const char *str, int c);
Use: Finds the last occurrence of a character in a string.
Limitation: Same as strchr(), no detailed error information if not found.
*/
char *my_strrchr(char *str, int ch)
{
    char *last = NULL;
    char *t;
    for (t = str; *t != '\0'; t++)
    {
        if (*t == ch)
        {
            last = t;
        }
    }
    return last;
}

/* strcspn(): size_t strcspn(const char *str1, const char *str2);
Use: Returns the length of the initial string that does not contain any of the characters from another string.
Limitation: Similar to strspn(), may stop too soon if the search set isn't handled carefully.
*/
int my_strcspn(char *str, char *substr)
{
    int count = 0;
    while (*str)
    {
        char *t = substr;
        while (*t)
        {
            if (*t == *str)
            {
                return count;
            }
            t++;
        }
        count++;
        str++;
    }
    return count;
}

/*
strspn(): size_t strspn(const char *str1, const char *str2)
Use: Returns the length of the initial substring of a string that contains only characters from another string.
Limitation: Stops on the first character that is not part of the comparison set, which might be unintended.
*/
int my_strspn(char *str, char *substr)
{
    int count = 0;
    if (*substr == '\0')
    {
        return 0;
    }
    while (*str)
    {
        char *t = substr;
        int match_found = 0;
        while (*t)
        {
            if (*t == *str)
            {
                match_found = 1;
                break;
            }
            t++;
        }
        if (!match_found)
        {
            return count;
        }
        count++;
        str++;
    }
    return count;
}

/*
strrev(): char *strrev(char *str);
The strrev() function is a built-in function in C and is defined in string.h header file. 
The strrev() function is used to reverse the given string. 
*/
void myRevStr(char *str)
{
    char temp;
    int len;
    for (len = 0; str[len] != '\0'; len++);
    int start = 0, end = len-1;    
    while (start < end)
    {
        temp = str[start];
        str[start] = str[end];
        str[end] = temp;
        start++;
        end--;
    }
}

/*
memset(): void *memset(void *ptr, int x, size_t n);
memset() is used to fill a block of memory with a particular value.
*/
void my_memset(char *ptr, char value, int num) {
    int i;
    for (i = 0; i < num; ++i) {
        ptr[i] = value;
    }
    ptr[i] = '\0';
}

/* memcpy(): void *memcpy(void *dest_str, const void * src_str, size_t n)
Use: Copies a specified number of bytes from one memory location to another.
Limitation: The memcpy() function in C and C++ is used to copy a block of memory from one location 
to another. 
Unlike other copy functions, the memcpy function copies the specified number of bytes from one 
memory location to the other memory location regardless of the type of data stored.
memcpy() doesn’t check for overflow or \0.
memcpy() leads to undefined behaviour when source and destination addresses overlap.
Use strncpy for strings where \0 handling matters.
Use memcpy for raw data or non-string arrays where exact byte copying is needed.
*/
void *my_memcpy(void *dest, const void *src, int n) {
    // Cast src and dest to character pointers
    char *d = (char *)dest;
    const char *s = (const char *)src;

    // Copy each byte from src to dest
    for (int i = 0; i < n; i++) {
        d[i] = s[i];
    }
    
    return dest;
}

/*
The memmove( ) function copies count characters from the array pointed to by from into the array
pointed to by to. If the arrays overlap, the copy will take place correctly, placing the correct contents
into to but leaving from modified.
The memmove( ) function returns a pointer to to.
*/
void *my_memmove(void *dest, const void *src, int n) {
    char *d = (char *)dest;
    const char *s = (const char *)src;

    // Check if source and destination overlap
    if (s < d && d < s + n) {
        // Copy from end to start to prevent data corruption due to overlapping
        for (int i = n; i > 0; --i) {
            d[i - 1] = s[i - 1];
        }
    } else {
        // Copy from start to end
        for (int i = 0; i < n; ++i) {
            d[i] = s[i];
        }
    }

    return dest;
}

/*
my_memcmp compares two memory blocks byte-by-byte.
If a difference is found, it returns the difference between the first mismatched byte.
If no difference is found after checking n bytes, it returns 0, indicating that the memory 
blocks are identical.
strncmp compares two strings (null-terminated character arrays), and it compares at most n 
characters, stopping when either the specified number of characters is reached or a null 
terminator is found. It is primarily used for string comparison.

memcmp compares raw memory blocks (arrays of any data type), and it compares n bytes 
regardless of data type or terminators. It is typically used for binary data comparison.
*/
int my_memcmp(const void *ptr1, const void *ptr2, int n) {
    unsigned char *p1 = (unsigned char *)ptr1;
    unsigned char *p2 = (unsigned char *)ptr2;

    for (int i = 0; i < n; i++) {
        if (p1[i] != p2[i]) {
            return p1[i] - p2[i]; // Return the difference if they differ
        }
    }
    return 0; // Return 0 if all bytes are equal
}


void stringExer2() {
    char s1[] = "Hello world john";
    char s2[] = "world";
    char str1[100] = "Hello";
    char str2[] = "World";
    char str3[100];

    // Test my_strlen
    printf("Length of '%s': %zu\n", str1, my_strlen(str1));

    // Test my_strcpy
    my_strcpy(str3, str1);
    printf("Copied strcpy string: %s\n", str3);

    // Test my_strncpy
    my_strncpy(str3, s1, 11);
    printf("Copied strncpy string: %s\n", str3);

    // Test my_strcat
    my_strcat(str1, str2);
    printf("Concatenated strcat string: %s\n", str1);

    // Test my_strncat
    char dst[] = "Hello";
    char src[] = "world";
    int n = 3;
    printf("Concatenated strncat string: %s\n", my_strncat(dst, src, n));

    // Test my_strcmp
    printf("Comparison result: %d\n", my_strcmp("Hello", "World"));
    printf("Comparison result: %d\n", my_strcmp("Hello", "Hello"));
    printf("Comparison result: %d\n", my_strcmp("World", "Hello"));

    // Example usage
    const char *strr1 = "hello";
    const char *strr2 = "hell";
    const char *strr3 = "hel";

    int nn = 4; // Compare up to the first 4 characters

    int result1 = my_strncmp(strr1, strr2, nn);
    printf("Comparison result (strr1 vs strr2): %d\n", result1);

    int result2 = my_strncmp(strr2, strr3, nn);
    printf("Comparison result (strr2 vs strr3): %d\n", result2);

    int result3 = my_strncmp(strr1, strr3, nn);
    printf("Comparison result (strr1 vs strr3): %d\n", result3);

    //Test my_strstr
    printf("my_strstr:%s\n", my_strstr(s1, s2));

    //Test my_strchr
    printf("my_strchr:%s\n", my_strchr(s1, 'o')); 

    //Test my_strrchr
    printf("my_strrchr:%s\n", my_strrchr(s1, 'o')); 

    //Test my_strspn
    char stm1[] = "1234abc";
    char stm2[] = "1234567890";
    int len1 = my_strspn(stm1, stm2); 
    printf("strspn:%d\n", len1);

    //Test my_strcspn
    char st1[] = "wer123abc";
    char st2[] = "1234567890";
    int len = my_strcspn(st1, st2); 
    printf("strcspn:%d\n", len);  

    myRevStr(str1);
    printf("%s\n", str1);

    char *stri = (char *)malloc(10 * sizeof(char));
    my_memset(stri, 'm', 5);
    printf("New string %s\n", stri);
    free(stri);

    //Test my_memcpy used for any data type copy
    uint8_t dataa1[] = {0x01, 0xA2, 0xFF, 0x10};
    uint8_t dataa2[sizeof(dataa1)];
    
    // Copy dataa1 into dataa2
    //my_memcpy(dataa2, dataa1, sizeof(dataa1));
    if (my_memcmp(dataa1, dataa2, sizeof(dataa1)) == 0) {
        printf("The data blocks are identical.\n");
    } else {
        printf("The data blocks differ.\n");
    }

    char destin[20];
    char srcin[] = "Hello";
    my_memcpy(destin, srcin, strlen(srcin)+1);
    printf("After memcpy: %s\n", destin); //prints Hello

    char source[] = "Hello, world!";
    char destination[20];
    my_memmove(destination, source, sizeof(source));
    printf("After my_memmove: %s\n", destination);

    //Test my_memcmp: used for any data type comparison
    uint8_t data1[] = {0x01, 0xA2, 0xFF, 0x10};
    uint8_t data2[] = {0x01, 0xA2, 0xFF, 0x20};

    int dataSize = sizeof(data1);
    
    // Compare data blocks
    if (my_memcmp(data1, data2, dataSize) == 0) {
        printf("The data blocks are identical.\n");
    } else {
        printf("The data blocks differ.\n");
    }
}

