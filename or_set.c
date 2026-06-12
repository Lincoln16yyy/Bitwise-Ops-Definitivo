#include <stdio.h>
#include <stdint.h>

void print_binary(uint8_t value) {
    for (int i = 7; i >= 0; i--) printf("%d", (value >> i) & 1);
}

int main() {
    uint8_t val = 0b00001010;
    uint8_t bit_to_set = 1 << 0;
    printf("OR (Ligar bits):\n");
    print_binary(val); printf(" | "); print_binary(bit_to_set); printf(" = ");
    print_binary(val | bit_to_set); printf("\n");
    return 0;
}
