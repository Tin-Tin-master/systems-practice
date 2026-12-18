#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

enum { MAX_INPUT = 65 };

static void print_factorial(int n) {
    // Least significant digit first. A factor up to 65 adds at most two digits.
    unsigned char digits[2 * MAX_INPUT + 1] = {1};
    size_t length = 1;

    for (int factor = 2; factor <= n; ++factor) {
        int carry = 0;
        for (size_t i = 0; i < length; ++i) {
            int product = digits[i] * factor + carry;
            digits[i] = product % 10;
            carry = product / 10;
        }
        while (carry > 0) {
            digits[length++] = carry % 10;
            carry /= 10;
        }
    }

    while (length > 0) {
        putchar('0' + digits[--length]);
    }
    putchar('\n');
}

int main(void) {
    char line[128];
    char *end;
    printf("Mutqagreq dzer tivy(0-%d)-->", MAX_INPUT);
    if (!fgets(line, sizeof line, stdin) ||
        (!strchr(line, '\n') && !feof(stdin))) {
        return 1;
    }
    long num = strtol(line, &end, 10);
    if (end == line || num < 0 || num > MAX_INPUT) {
        fprintf(stderr, "Expected an integer from 0 to %d.\n", MAX_INPUT);
        return 1;
    }
    while (isspace((unsigned char)*end)) {
        ++end;
    }
    if (*end != '\0') {
        fprintf(stderr, "Unexpected characters after the number.\n");
        return 1;
    }
    printf("%ld! = ", num);
    print_factorial((int)num);
    return 0;
}
