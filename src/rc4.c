#include "rc4.h"

// Khởi tạo S-box với khóa
void rc4_init(RC4_State *state, const uint8_t *key, size_t key_len) {
    for (int i = 0; i < RC4_KEY_SIZE; i++) {
        state->S[i] = i;
    }
    state->i = 0;
    state->j = 0;

    uint8_t j = 0;
    for (int i = 0; i < RC4_KEY_SIZE; i++) {
        j = (j + state->S[i] + key[i % key_len]) % RC4_KEY_SIZE;
        uint8_t temp = state->S[i];
        state->S[i] = state->S[j];
        state->S[j] = temp;
    }
}

// Sinh 1 byte keystream
uint8_t rc4_get_byte(RC4_State *state) {
    state->i = (state->i + 1) % RC4_KEY_SIZE;
    state->j = (state->j + state->S[state->i]) % RC4_KEY_SIZE;

    uint8_t temp = state->S[state->i];
    state->S[state->i] = state->S[state->j];
    state->S[state->j] = temp;

    return state->S[(state->S[state->i] + state->S[state->j]) % RC4_KEY_SIZE];
}

// Hàm mã hóa/giải mã (giống nhau)
void rc4_crypt(RC4_State *state, const uint8_t *input, uint8_t *output, size_t len) {
    for (size_t k = 0; k < len; k++) {
        output[k] = input[k] ^ rc4_get_byte(state);
    }
}
