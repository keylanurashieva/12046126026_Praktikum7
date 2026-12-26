/*
* Program   : Praktikum 7 - Kasus 1 (Biodata Mahasiswa)
* Nama      : Keyla Nurashieva
* NIM       : 12046126026
* Kelas     : SI-A
* Tanggal   : 03 Desember
* Deskripsi : Operasi String Dasar
*/

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char nama[50], nim[20], prodi[30];
    char nama_kapital[50];
    char nim_balik[20];
    char gabungan[100];
    int i;

    printf("=== BIODATA MAHASISWA ===\n");

    printf("Nama lengkap : ");
    fgets(nama, 50, stdin);
    nama[strcspn(nama, "\n")] = '\0'; 

    printf("NIM          : ");
    scanf("%19s", nim);

    printf("Prodi        : ");
    scanf("%29s", prodi);

    strcpy(nama_kapital, nama);

    for (i = 0; nama_kapital[i] != '\0'; i++) {
        nama_kapital[i] = toupper((unsigned char)nama_kapital[i]);
    }

    strcpy(nim_balik, nim);

    int panjang = strlen(nim);

    for (i = 0; i < panjang / 2; i++) {
        char sementara = nim_balik[i];
        nim_balik[i] = nim_balik[panjang - 1 - i];
        nim_balik[panjang - 1 - i] = sementara;
    }

    strcpy(gabungan, nama);
    strcat(gabungan, " (");
    strcat(gabungan, nim);
    strcat(gabungan, ")");

    printf("\n=== HASIL OPERASI STRING ===\n");
    printf("Nama asli       : %s\n", nama);
    printf("Nama kapital    : %s\n", nama_kapital);
    printf("NIM             : %s\n", nim);
    printf("NIM terbalik    : %s\n", nim_balik);
    printf("Prodi           : %s\n", prodi);
    printf("Panjang nama    : %zu\n", strlen(nama));
    printf("Gabungan        : %s\n", gabungan);

    return 0;
}