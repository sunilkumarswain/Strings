/* Write a function to reverse string */
#include <stdio.h>
#include <stdlib.h>

/* Function to take constant input string, reverse it and store in output string */ 
void reverse_string(char* output, const char* input, int slen) {
    int i = 0;
    while(i < slen)
    {
        output[i] = input[slen-i-1];
        i++;
    }
    output[i] = '\0';
}

/* Reverse a string with string in place */
void revStr(char *str) {
    int i, len;
    char temp;
    for(len = 0; str[len] != '\0'; len++);
    for (i = 0; i < len/2; i++) {
        temp = str[i];
        str[i] = str[len-i-1];
        str[len-i-1] = temp;
    }
}

/* Reverse as string without decalring new variable */
void revStrNoExtra(char *str)
{
    int start = 0, end = 0;
    for (end = 0; str[end] != '\0'; end++);
    end--;
    while (start < end)
    {
        str[start] = str[start]+str[end];
        str[end] = str[start]-str[end];
        str[start] = str[start]-str[end];
        start++;
        end--;
    }
}

/*
 * Reverse a string and return the modified string from function
 */
char *revString(char *str)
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

void stringExer1()
{
    /* reverse constant string */
    char out[20];
    char in[20] = "Hello";
    reverse_string(out, in, 5);
    printf("in:%s, out:%s\n", in, out);
    /* String in place */
    char string[] = "Hello";
    revStr(string);
    printf("%s", string);
    /* Rev string in place no extra variable */
    char strt[] = "Hello";
    revStrNoExtra(strt);
    printf("Reversed:%s", strt);
    char *str = "Hello";
    printf("Reversed string:[%s]\n", revString(str));
    char *reversedStr = revString(str);
    free(reversedStr);

}
