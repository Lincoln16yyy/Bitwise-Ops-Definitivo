#include <stdio.h>
#include <stdint.h>

void print_binary(uint8_t value) {
    for (int i = 7; i >= 0; i--) printf("%d", (value >> i) & 1);
}

int main() {
    uint8_t val = 0b00001010;
    uint8_t mask = 0b00001000;
    printf("AND (Deslizar/Mascara):\n");
    print_binary(val); printf(" & "); print_binary(mask); printf(" = ");
    print_binary(val & mask); printf("\n");
    return 0;
}
