#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>
#include <math.h>

int is_valid_binary(const char *s) {
    for (int i = 0; s[i]; i++)
        if (s[i] != '0' && s[i] != '1') return 0;
    return 1;
}

int is_valid_decimal(const char *s) {
    for (int i = 0; s[i]; i++)
        if (!isdigit(s[i])) return 0;
    return 1;
}

int is_valid_hex(const char *s) {
    for (int i = 0; s[i]; i++)
        if (!isxdigit(s[i])) return 0;
    return 1;
}

int binary_to_decimal(const char *binary) {
    int res = 0;
    for (int i = 0; binary[i]; i++)
        res = res * 2 + (binary[i] - '0');
    return res;
}

void decimal_to_binary(int decimal) {
    char bin[32];
    int i = 0;
    if (decimal == 0) {
        printf("0");
        return;
    }
    while (decimal > 0) {
        bin[i++] = (decimal % 2) + '0';
        decimal /= 2;
    }
    for (int j = i - 1; j >= 0; j--)
        printf("%c", bin[j]);
}

void decimal_to_octal(int decimal) {
    int oct[32], i = 0;
    while (decimal) {
        oct[i++] = decimal % 8;
        decimal /= 8;
    }
    for (int j = i - 1; j >= 0; j--)
        printf("%d", oct[j]);
}

void decimal_to_hex(int decimal) {
    char hex[32];
    int i = 0;
    while (decimal) {
        int r = decimal % 16;
        hex[i++] = (r < 10) ? r + '0' : r - 10 + 'A';
        decimal /= 16;
    }
    for (int j = i - 1; j >= 0; j--)
        printf("%c", hex[j]);
}

int hex_to_decimal(const char *hex) {
    int dec = 0;
    sscanf(hex, "%x", &dec);
    return dec;
}

void menu() {
    printf("\n=== Program Konversi Bilangan ===\n");
    printf("1. Biner -> Desimal, Oktal, Heksadesimal\n");
    printf("2. Desimal -> Biner\n");
    printf("3. Heksadesimal -> Biner\n");
    printf("0. Keluar\n");
}

int main() {
    char input[100];
    int choice;

    while (1) {
        menu();
        printf("Pilih menu (0-3): ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Masukkan bilangan biner: ");
            scanf("%s", input);
            if (!is_valid_binary(input)) {
                printf("❌ Biner tidak valid.\n");
                continue;
            }
            int dec = binary_to_decimal(input);
            printf("Desimal      : %d\n", dec);
            printf("Oktal        : "); decimal_to_octal(dec); printf("\n");
            printf("Heksadesimal : "); decimal_to_hex(dec); printf("\n");

        } else if (choice == 2) {
            printf("Masukkan bilangan desimal: ");
            scanf("%s", input);
            if (!is_valid_decimal(input)) {
                printf("❌ Desimal tidak valid.\n");
                continue;
            }
            int dec = atoi(input);
            printf("Biner        : "); decimal_to_binary(dec); printf("\n");

        } else if (choice == 3) {
            printf("Masukkan bilangan heksadesimal: ");
            scanf("%s", input);
            if (!is_valid_hex(input)) {
                printf("❌ Heksadesimal tidak valid.\n");
                continue;
            }
            int dec = hex_to_decimal(input);
            printf("Biner        : "); decimal_to_binary(dec); printf("\n");

        } else if (choice == 0) {
            printf("Terima kasih!\n");
            break;
        } else {
            printf("❌ Pilihan tidak tersedia.\n");
        }
    }
    return 0;
}
