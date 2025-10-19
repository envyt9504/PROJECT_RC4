#ifndef RC4_H
#define RC4_H

#include <stdint.h>
#include <stddef.h>

#define RC4_KEY_SIZE 256

// Cấu trúc giữ trạng thái RC4
typedef struct {
    uint8_t S[RC4_KEY_SIZE];
    uint8_t i;
    uint8_t j;
} RC4_State;

// Hàm khởi tạo với khóa
void rc4_init(RC4_State *state, const uint8_t *key, size_t key_len);

// Sinh byte kế tiếp của RC4
uint8_t rc4_get_byte(RC4_State *state);

// Mã hóa/giải mã (RC4 là đối xứng)
void rc4_crypt(RC4_State *state, const uint8_t *input, uint8_t *output, size_t len);

#endif
