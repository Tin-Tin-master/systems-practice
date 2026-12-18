#include <assert.h>
#include <limits.h>
#include <stdlib.h>
#include <string.h>

char *my_strchr(const char *, int);
char *my_strstr(const char *, const char *);
void *mycalloc(int, int);

// Prefill memory so a fresh, zeroed page cannot hide a partial clear.
void *__real_malloc(size_t size);
void *__wrap_malloc(size_t size) {
    void *ptr = __real_malloc(size);
    if (ptr) {
        memset(ptr, 0xa5, size);
    }
    return ptr;
}

int main(void) {
    const char *words[] = {"", "abcabc", "banana", "aaab", "hello\nworld"};
    const char *patterns[] = {"", "abcabc", "bc", "ana", "aab", "xyz", "aaabb", "world"};
    const int chars[] = {0, 'a', 'b', 'x', '\n'};
    for (size_t i = 0; i < sizeof words / sizeof *words; ++i) {
        const char *s = words[i];
        for (size_t j = 0; j < sizeof chars / sizeof *chars; ++j) {
            assert(my_strchr(s, chars[j]) == strchr(s, chars[j]));
        }
        for (size_t j = 0; j < sizeof patterns / sizeof *patterns; ++j) {
            assert(my_strstr(s, patterns[j]) == strstr(s, patterns[j]));
        }
    }

    unsigned char *mem = mycalloc(4, 17);
    assert(mem != NULL);
    for (int i = 0; i < 4 * 17; ++i) {
        assert(mem[i] == 0);
    }
    free(mem);
    assert(mycalloc(0, 5) == NULL);
    assert(mycalloc(3, -2) == NULL);
    assert(mycalloc(INT_MAX, 2) == NULL);
    return 0;
}
