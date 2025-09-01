/* Implement your own atof function */
#include <stdio.h>

double atof(const char *str) {
    double result = 0.0;
    double fraction = 0.0;
    int sign = 1;

    // Skip leading whitespaces
    while (*str == ' ') {
        str++;
    }

    // Check for sign
    if (*str == '-') {
        sign = -1;
        str++;
    } else if (*str == '+') {
        str++;
    }

    // Process digits before the decimal point
    while (*str >= '0' && *str <= '9') {
        result = result * 10.0 + (*str - '0');
        str++;
    }

    // Process digits after the decimal point
    if (*str == '.') {
        str++;
        double divisor = 10.0;
        while (*str >= '0' && *str <= '9') {
            fraction += (*str - '0') / divisor;
            divisor *= 10.0;
            str++;
        }
    }

    // Combine integer and fractional parts
    result += fraction;

    // Apply sign
    result *= sign;

    return result;
}

void stringExer5() {
    const char *str = " 3.14";
    double value = atof(str);
    printf("Value: %f\n", value); // Output: Value: 3.140000
}

