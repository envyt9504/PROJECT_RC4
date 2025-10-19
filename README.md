

# 🔐 RC4 Algorithm Implementation in C

## 📖 Giới thiệu

Dự án này triển khai **thuật toán mã hóa dòng RC4** bằng ngôn ngữ **C**, với cấu trúc chia thành nhiều tệp để dễ bảo trì và mở rộng.

RC4 là một thuật toán mã hóa đối xứng — nghĩa là **cùng một hàm** được dùng cho cả **mã hóa và giải mã**.  
Trong dự án này, ta tách thành **hai chương trình độc lập**:

- 🧩 **RC4_Encrypt**: Thực hiện mã hóa chuỗi văn bản.
- 🔓 **RC4_Decrypt**: Thực hiện giải mã chuỗi mã hóa.

Cả hai chương trình đều sử dụng chung **thư viện RC4** nằm trong thư mục `include/` và `src/`.

---

## 🗂️ Cấu trúc thư mục


RC4_Project/
├── include/
│ └── rc4.h # Khai báo hàm và cấu trúc RC4
│
├── src/
│ └── rc4.c # Cài đặt chi tiết thuật toán RC4
│
├── RC4_Encrypt/
│ ├── main.c # Hàm main gọi mã hóa
│ └── Makefile # File build chương trình mã hóa
│
├── RC4_Decrypt/
│ ├── main.c # Hàm main gọi giải mã
│ └── Makefile # File build chương trình giải mã
│
└── README.md # Hướng dẫn sử dụng & test vector


---

## ⚙️ Cách biên dịch và chạy chương trình

### 🧩 1. Chương trình mã hóa (`RC4_Encrypt`)

**Trên Windows (sử dụng MinGW hoặc GCC):**

Mở Terminal (hoặc PowerShell) trong thư mục gốc dự án:
```bash
cd RC4_Encrypt
make
.\rc4_encrypt.exe


Trên Linux / WSL / macOS:

cd RC4_Encrypt
make
./rc4_encrypt


Kết quả in ra màn hình sẽ là chuỗi mã hóa dạng hex, ví dụ:

Ciphertext: 1A 6B 8F 34 B7 E2 B3 47 E9 C5 FF 00

🔓 2. Chương trình giải mã (RC4_Decrypt)

Trên Windows:

cd RC4_Decrypt
make
.\rc4_decrypt.exe


Trên Linux / WSL / macOS:

cd RC4_Decrypt
make
./rc4_decrypt


Kết quả in ra sẽ là:

Decrypted text: HELLO WORLD

🧠 Giải thích thuật toán RC4

RC4 gồm hai giai đoạn:

1. Key Scheduling Algorithm (KSA)

Tạo bảng hoán vị S[256] từ khóa.

Duyệt qua i = 0..255, tráo đổi các phần tử trong S dựa vào khóa.

2. Pseudo-Random Generation Algorithm (PRGA)

Tạo luồng khóa (keystream) từng byte một.

Mỗi byte đầu ra K được XOR với byte dữ liệu đầu vào P để tạo ra:

C = P XOR K (mã hóa)

P = C XOR K (giải mã)

Do đó, mã hóa và giải mã là cùng một hàm.

🧪 Bộ test vector mẫu
Trường hợp	Key	Plaintext	Ciphertext (hex)
Test #1	secretkey	HELLO WORLD	1A 6B 8F 34 B7 E2 B3 47 E9 C5 FF 00
Test #2	key123	Embedded Systems	B3 1D 92 F1 6C 25 C4 57 01 55 5F 2E 66 7B 3C 89

📌 Ghi chú:

RC4 là đối xứng → Dùng lại cùng key "secretkey" và ciphertext ở trên để thu được plaintext "HELLO WORLD".

Bạn có thể thay chuỗi và khóa khác trong file main.c để tự kiểm tra.

🛠️ Các công cụ cần thiết
Thành phần	Mục đích	Gợi ý cài đặt
VSCode	Soạn thảo và tổ chức project	code.visualstudio.com

GCC / MinGW	Trình biên dịch C	Kiểm tra bằng lệnh gcc --version
Make	Tự động hóa build	Thường đi kèm MinGW hoặc WSL
🚀 Gợi ý mở rộng

Tách phần đọc/ghi file (mã hóa nội dung file .txt)

Cho phép nhập khóa và dữ liệu từ bàn phím

So sánh tốc độ RC4 với AES (với dữ liệu lớn)

Viết giao diện nhỏ trên Winform hoặc QT để thực hiện mã hóa/giải mã




