/* Program to check is a string is palindrome */
#include <stdio.h>

void palindromeCheck(char s[], int *find) {
    int j, len;

    // Calculate string length
    for (len = 0; s[len] != '\0'; len++);
    printf("len:%d", len);
    // Check for palindrome
    for (j = 0; j <= (len - 1) / 2; j++) {
        if (s[j] != s[len - j - 1]) {
            *find = 0;  // Not a palindrome
            return;
        }
    }
    *find = 1;  // It is a palindrome
}

void stringExer4() {
    char str[100];
    int isPalindrome;

    printf("Enter a string: ");
    scanf("%s", str);

    palindromeCheck(str, &isPalindrome);

    if (isPalindrome) {
        printf("The string is a palindrome.\n");
    } else {
        printf("The string is not a palindrome.\n");
    }
}

