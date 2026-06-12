#include <stdio.h>
#include <stdint.h>

void print_binary(uint8_t value) {
    for (int i = 7; i >= 0; i--) printf("%d", (value >> i) & 1);
}

int main() {
    uint8_t val = 0b00001010;
    printf("SHIFTS:\n");
    printf("Logico Esquerda: "); print_binary(val << 1); printf("\n");
    printf("Logico Direita:  "); print_binary(val >> 1); printf("\n");
    printf("Circular (ROL):  "); print_binary((val << 1) | (val >> 7)); printf("\n");
    return 0;
}
