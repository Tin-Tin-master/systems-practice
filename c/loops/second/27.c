#include <stdio.h>
//27
#include <stdio.h>

int main() {
    long long n;
    if (scanf("%lld", &n) != 1) return 0;

    int has_three = 0;
    int has_five = 0;
    int is_increasing = 1;
    int is_decreasing = 1;

    long long sum = 0;
    double product = 1.0;

    int prev_digit = n % 10;

    while (n > 0) {
        int digit = n % 10; 

        if (digit == 3) has_three = 1;
        if (digit == 5) has_five = 1;

           sum += digit;
        product *= digit;

       
       if (digit > prev_digit) is_increasing = 0;
        if (digit < prev_digit) is_decreasing = 0;

        prev_digit = digit; 
        n /= 10;            
        }

    if (has_three == 1 && 
        has_five == 0 && 
        is_increasing == 1 && 
        is_decreasing == 0 && 
        sum > 20 && 
        product < 30) {
        printf("YES\n");
    } else {
        printf("NO\n");
    }

    return 0;
}
