# Embedded C Practice

Embedded C practice programs written while preparing for placements in
Embedded Systems and VLSI/FPGA. Topics are added one at a time as I learn
them, starting with the bit-manipulation basics used in register-level
programming.

## Contents

| Folder | Topic | Programs |
|--------|-------|----------|
| `01-bit-manipulation/` | Bit set, clear, toggle and check using masks | `bit_operations.c` |
| `01-bit-manipulation/` | Count the number of set bits | `count_set_bits.c` |
| `01-bit-manipulation/` | Check whether a number is a power of 2 | `power_of_two.c` |

## Key Formulas

```c
x |=  (1 << n);   // SET bit n
x &= ~(1 << n);   // CLEAR bit n
x ^=  (1 << n);   // TOGGLE bit n
x &   (1 << n)    // CHECK bit n
```

## How to Run

```bash
gcc -Wall -Wextra 01-bit-manipulation/bit_operations.c -o bit_operations
./bit_operations
```

## Coming Next

- Pointers
- Arrays and strings
- Structures
- Microcontroller-oriented practice

## Author

Ronak Maru — EC student (GTU), learning Embedded Systems & VLSI/FPGA.
