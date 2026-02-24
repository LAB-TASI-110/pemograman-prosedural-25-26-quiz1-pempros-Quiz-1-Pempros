#include <stdio.h>
#include <string.h>

/**
 * Program: Sistem Operasional Laundry Del
 * Fitur: Mencatat pelanggan, menghitung biaya berdasarkan berat, 
 * dan menampilkan laporan pendapatan harian.
 */

struct Laundry {
    char nama[50];
    float berat;
    int harga_per_kg;
    int subtotal;
};

int main() {
    int N, i;
    struct Laundry data[100]; // Array untuk menampung data pelanggan
    int total_pendapatan = 0;
    char pilihan_paket;

    // --- INPUT DATA ---
    // Mengambil jumlah data yang akan diproses
    printf("Masukkan jumlah transaksi hari ini: ");
    scanf("%d", &N);

    for (i = 0; i < N; i++) {
        printf("\nTransaksi ke-%d\n", i + 1);
        printf("Nama Pelanggan: ");
        scanf("%s", data[i].nama);
        
        printf("Berat Cucian (kg): ");
        scanf("%f", &data[i].berat);

        // Penentuan harga (Asumsi standar Laundry Del)
        data[i].harga_per_kg = 7000; 

        // --- PROSES PERHITUNGAN ---
        data[i].subtotal = data[i].berat * data[i].harga_per_kg;
        total_pendapatan += data[i].subtotal;
    }

    // --- OUTPUT STRUK / LAPORAN ---
    // Format output menggunakan perataan agar membentuk tabel yang jelas
    printf("\n==========================================================\n");
    printf("                  LAPORAN HARIAN LAUNDRY DEL              \n");
    printf("==========================================================\n");
    printf("%-4s %-15s %-10s %-10s %-10s\n", "No", "Nama", "Berat", "Harga/kg", "Total");
    printf("----------------------------------------------------------\n");

    for (i = 0; i < N; i++) {
        printf("%-4d %-15s %-10.1f %-10d %-10d\n", 
                i + 1, 
                data[i].nama, 
                data[i].berat, 
                data[i].harga_per_kg, 
                data[i].subtotal);
    }