#include <stdio.h>

int main() {
    int n;
    int nilai[100];
    int total = 0;
    float rata;
    char kodeKelompok[20];

    // Input jumlah data
    printf("Masukkan jumlah anggota kelompok: ");
    scanf("%d", &n);

    // Input kode kelompok
    printf("Masukkan kode kelompok: ");
    scanf("%s", kodeKelompok);

    // Input nilai tiap anggota
    for (int i = 0; i < n; i++) {
        printf("Nilai anggota ke-%d: ", i + 1);
        scanf("%d", &nilai[i]);
        total += nilai[i];
    }

    // Hitung rata-rata
    rata = (float) total / n;

    // Output hasil
    printf("\n=== HASIL NILAI KELOMPOK ===\n");
    printf("Kode Kelompok : %s\n", kodeKelompok);
    printf("Jumlah Anggota: %d\n", n);
    printf("Total Nilai   : %d\n", total);
    printf("Rata-rata     : %.2f\n", rata);

    printf("\nDetail Nilai:\n");
    for (int i = 0; i < n; i++) {
        printf("Anggota ke-%d = %d\n", i + 1, nilai[i]);
    }

    return 0;
}