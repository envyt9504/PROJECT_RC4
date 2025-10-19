#include <stdio.h>
#include <string.h>
#include "../include/rc4.h"

int main() {
    const uint8_t key[] = "secretkey";

    // Ciphertext phải giống với kết quả bên mã hóa
    const uint8_t ciphertext[] = {0x1A, 0x6B, 0x8F, 0x34, 0xB7, 0xE2, 0xB3, 0x47, 0xE9, 0xC5, 0xFF, 0x00}; 

    RC4_State state;
    rc4_init(&state, key, strlen((char*)key));

    uint8_t decrypted[sizeof(ciphertext)];
    rc4_crypt(&state, ciphertext, decrypted, sizeof(ciphertext));

    printf("Decrypted text: %s\n", decrypted);

    return 0;
}
