/* Reverse order 
 * String before:Hello World John
   String:John World Hello
* */
#include <stdio.h>

void revMyString(char *str, int start, int stop);
//void reverseString(char *, int );
void revMyStr(char *);
void stringExer3()
{
    char str[] = "Hello World John";
    printf("String before:%s\n", str);
    int start = 0, end = 0;
    //reverseString(str, len);
    revMyStr(str);
    while(str[end])
    {
        for(end = start; str[end] != '\0' && str[end] != ' '; end++);//end 5
        revMyString(str, start, end-1);
        start = end+1;
    }
    printf("String:%s\n", str);
}

// Function to reverse a given string
void revMyStr(char *str) {
	int len;
    for(len = 0; str[len] != '\0'; len++);    
    char temp;
	int start = 0, end = len-1;
    while (start < end) {
        // Swap the characters at start and end
        temp = str[start];
        str[start] = str[end];
        str[end] = temp;

        // Move towards the middle
        start++;
        end--;
    }
}

void reverseMyString(char *str, int len)
{
    int i;
    char temp;
    for(i = 0; i < len/2; i++)
    {
        temp = str[i];
        str[i] = str[len-i-1];
        str[len-i-1] = temp;
    }
}

void revMyString(char *str, int start, int stop)
{
    char temp;
    while(start < stop)
    {
        temp = str[start];
        str[start] = str[stop];
        str[stop] = temp;
        start++;
        stop--; 
    }
}

