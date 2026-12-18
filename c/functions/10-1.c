#include <stdio.h>
//10-1
//fold -w 80 fib_100k.txt > fib_formatted.txt
//vim fib_formatted.txt         es erku hramanannerov bacel ardyunqy vor chkaxi u tenas
//gcc function.c -lgmp -o function && ./function > fib_100k.txt  sranov kanchel es funkcian
#include <gmp.h>

int main() {
    mpz_t fib;
    mpz_init(fib);

    mpz_fib_ui(fib, 1000000000);

    size_t len = mpz_sizeinbase(fib, 10);
    printf("Nisheri qanaky: %zu\n\n", len);

    gmp_printf("%Zd\n", fib);

    mpz_clear(fib);
    return 0;
}
