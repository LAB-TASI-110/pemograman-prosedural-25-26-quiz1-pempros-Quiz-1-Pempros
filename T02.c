#include <stdio.h>

int main() {
    int N, i, kode_kelompok;
    int nilai[100]; // Array untuk menyimpan hingga 100 data nilai
    int total = 0;

    // 1. Input jumlah total data (N)
    if (scanf("%d", &N) != 1) return 0;

    // 2. Input deret nilai ke dalam array
    for (i = 0; i < N; i++) {
        scanf("%d", &nilai[i]);
    }

    // 3. Input kode kelompok siswa
    scanf("%d", &kode_kelompok);

    // Proses: Menjumlahkan nilai yang sesuai dengan kode kelompok
    // Asumsi: Menjumlahkan nilai yang merupakan kelipatan dari kode_kelompok
    for (i = 0; i < N; i++) {
        if (nilai[i] % kode_kelompok == 0) {
            total += nilai[i];
        }
    }

    // Output hasil penjumlahan
    printf("%d\n", total);

    return 0;
}