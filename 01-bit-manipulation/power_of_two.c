/*
 * Power of 2 check.
 *
 * A power of 2 (1, 2, 4, 8, 16, ...) has exactly one set bit.
 * For such a number, (n & (n - 1)) becomes 0.
 *
 * Example: n = 8 (1000), n - 1 = 7 (0111), 1000 & 0111 = 0000.
 */

#include <stdio.h>

static int is_power_of_two(unsigned int n)
{
    return n > 0 && (n & (n - 1)) == 0;
}

int main(void)
{
    unsigned int numbers[] = {1, 8, 10, 16, 18};
    int total = (int)(sizeof(numbers) / sizeof(numbers[0]));

    for (int i = 0; i < total; i++) {
        printf("%u -> %s\n", numbers[i],
               is_power_of_two(numbers[i]) ? "power of 2"
                                            : "not a power of 2");
    }

    return 0;
}
