#include <stdio.h>
#include <stdint.h>

void print_binary(uint8_t value) {
    for (int i = 7; i >= 0; i--) printf("%d", (value >> i) & 1);
}

int main() {
    uint8_t a = 0b00001010;
    uint8_t b = 0b00001111;
    printf("XOR (Detectar diferencas):\n");
    print_binary(a); printf(" ^ "); print_binary(b); printf(" = ");
    print_binary(a ^ b); printf("\n");
    return 0;
}
