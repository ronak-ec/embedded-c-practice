/*
 * Count set bits: how many 1s are present in a number.
 *
 * Idea: check the last bit with (n & 1), then shift the
 * number right by one and repeat.
 */

#include <stdio.h>

static int count_set_bits(unsigned int n)
{
    int count = 0;

    while (n > 0) {
        count += (int)(n & 1u); /* add 1 if last bit is set */
        n >>= 1;                /* move to the next bit */
    }

    return count;
}

int main(void)
{
    unsigned int n = 13; /* binary: 1101 */

    printf("Number    : %u (1101)\n", n);
    printf("Set bits  : %d\n", count_set_bits(n));

    return 0;
}
