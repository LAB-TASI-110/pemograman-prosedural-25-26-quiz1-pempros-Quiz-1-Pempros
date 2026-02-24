#include <stdio.h>

int main() {
    char nama[4][20] = {"Yohana", "Julius", "Indah", "Wilson"};
    int nilai[4] = {75, 65, 80, 70};
    int total = 0;

    printf("Daftar Mahasiswa:\n");

    for(int i = 0; i < 4; i++) {
        printf("Nama: %s, Nilai: %d\n", nama[i], nilai[i]);

        // Spesifikasi khusus: hanya nilai >= 70 yang dijumlahkan
        if(nilai[i] >= 70) {
            total += nilai[i];
        }
    }

    printf("\nTotal Nilai (>= 70) = %d\n", total);

    return 0;
}