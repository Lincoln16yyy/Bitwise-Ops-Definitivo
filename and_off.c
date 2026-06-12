#include <stdio.h>
#include <stdint.h>

void print_binary(uint8_t value) {
    for (int i = 7; i >= 0; i--) printf("%d", (value >> i) & 1);
}

int main() {
    uint8_t val = 0b00001010;
    uint8_t mask = ~(1 << 3);
    printf("AND (Desligar bit 3):\n");
    printf("Original:  "); print_binary(val); printf("\n");
    printf("Mascara:   "); print_binary(mask); printf("\n");
    printf("Resultado: "); print_binary(val & mask); printf(" (bit 3 desligado)\n");
    return 0;
}
