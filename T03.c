#include <stdio.h>

int main() {

    int jumlahLaundry;
    int kapasitasKelompok = 100; // 100 laundry bag
    int orangPerKelompok = 10;   // 10 orang
    int waktuPerProses = 1;      // 1 jam

    int jumlahKelompok;
    int totalOrang;
    int totalWaktu;

    // Input
    printf("===== SISTEM LAUNDRY DEL =====\n");
    printf("Masukkan jumlah laundry bag : ");
    scanf("%d", &jumlahLaundry);

    // Menghitung jumlah kelompok
    if (jumlahLaundry % kapasitasKelompok == 0)
        jumlahKelompok = jumlahLaundry / kapasitasKelompok;
    else
        jumlahKelompok = (jumlahLaundry / kapasitasKelompok) + 1;

    // Menghitung jumlah orang
    totalOrang = jumlahKelompok * orangPerKelompok;

    // Menghitung waktu pengerjaan
    totalWaktu = jumlahKelompok * waktuPerProses;

    // Output
    printf("\n===== HASIL PERHITUNGAN =====\n");
    printf("Jumlah Laundry Bag : %d\n", jumlahLaundry);
    printf("Kelompok Dibutuhkan : %d kelompok\n", jumlahKelompok);
    printf("Jumlah Orang Dibutuhkan : %d orang\n", totalOrang);
    printf("Estimasi Waktu Pengerjaan : %d jam\n", totalWaktu);

    return 0;
}