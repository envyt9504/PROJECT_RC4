#include <stdio.h>
#include <string.h>
#include "../include/rc4.h"

int main() {
    const uint8_t key[] = "secretkey";
    const uint8_t plaintext[] = "HELLO WORLD";

    RC4_State state;
    rc4_init(&state, key, strlen((char*)key));

    uint8_t ciphertext[sizeof(plaintext)];
    rc4_crypt(&state, plaintext, ciphertext, sizeof(plaintext));

    printf("Ciphertext: ");
    for (size_t i = 0; i < sizeof(plaintext); i++) {
        printf("%02X ", ciphertext[i]);
    }
    printf("\n");

    return 0;
}
