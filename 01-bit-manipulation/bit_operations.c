/*
 * Bit operations: set, clear, toggle and check a single bit.
 *
 * Bit positions start from 0 at the right (LSB side).
 * A mask for bit n is created with (1 << n).
 */

#include <stdio.h>

static unsigned int set_bit(unsigned int x, int n)
{
    return x | (1u << n);
}

static unsigned int clear_bit(unsigned int x, int n)
{
    return x & ~(1u << n);
}

static unsigned int toggle_bit(unsigned int x, int n)
{
    return x ^ (1u << n);
}

static int check_bit(unsigned int x, int n)
{
    return (x & (1u << n)) != 0;
}

int main(void)
{
    unsigned int x = 5; /* binary: 0101 */

    printf("Start        : x = %u (0101)\n", x);

    x = set_bit(x, 1);
    printf("Set bit 1    : x = %u (0111)\n", x);

    x = clear_bit(x, 2);
    printf("Clear bit 2  : x = %u (0011)\n", x);

    x = toggle_bit(x, 2);
    printf("Toggle bit 2 : x = %u (0111)\n", x);

    printf("Check bit 3  : %d\n", check_bit(x, 3));
    printf("Check bit 1  : %d\n", check_bit(x, 1));

    return 0;
}
