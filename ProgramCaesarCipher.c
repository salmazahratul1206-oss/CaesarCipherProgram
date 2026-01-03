#include <stdio.h>
#include <string.h>

#define SHIFT 3
#define MIN_LEN 5
#define MAX_LEN 100

int main() {
    char text[MAX_LEN + 1];
    int i, length;

    // 1. Input teks dari pengguna
    printf("Masukkan teks (5-100 karakter): ");
    fgets(text, sizeof(text), stdin);

    // 2. Menghapus karakter newline (\n) jika ada
    length = strlen(text);
    if (text[length - 1] == '\n') {
        text[length - 1] = '\0';
        length--;
    }

    // 3. Validasi panjang string
    if (length < MIN_LEN || length > MAX_LEN) {
        printf("Error: Panjang teks harus antara 5 sampai 100 karakter.\n");
        return 1;
    }

    // 4. Proses enkripsi Caesar Cipher
    for (i = 0; i < length; i++) {
        // Enkripsi Huruf Kapital (A-Z)
        if (text[i] >= 'A' && text[i] <= 'Z') {
            text[i] = (char)((text[i] - 'A' + SHIFT) % 26 + 'A');
        }
        // Enkripsi Huruf Kecil (a-z)
        else if (text[i] >= 'a' && text[i] <= 'z') {
            text[i] = (char)((text[i] - 'a' + SHIFT) % 26 + 'a');
        }
        // Karakter selain huruf tidak diubah
    }

    // 5. Menampilkan hasil
    printf("Hasil Enkripsi: %s\n", text);

    return 0;
}
