#include <stdio.h>
#include <stdint.h>

void print_binary(uint8_t value) {
    for (int i = 7; i >= 0; i--) printf("%d", (value >> i) & 1);
}

int main() {
    uint8_t val = 0b00001010;
    printf("SHIFT LOGICO:\n");
    printf("Esquerda (val << 1): "); print_binary(val << 1); printf("\n");
    printf("Direita  (val >> 1):  "); print_binary(val >> 1); printf("\n\n");

    printf("SHIFT CIRCULAR:\n");
    printf("Rotate Left (ROL):    "); print_binary((val << 1) | (val >> 7)); printf("\n\n");

    printf("SHIFT ARITMETICO:\n");
    int8_t neg = -10;
    printf("Original (-10):       "); print_binary((uint8_t)neg); printf("\n");
    printf("Direita (neg >> 1):   "); print_binary((uint8_t)(neg >> 1)); printf(" (sinal preservado)\n");
    return 0;
}
