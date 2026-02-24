#include <stdio.h>
#include <string.h>

// Struktur data untuk pesanan laundry
struct Laundry {
    char namaAsrama[30];
    char namaMahasiswa[50];
    int nomorKamar;
    float berat;
    char tglAmbil[20];
    char tglKembali[20];
    char status[20]; // Contoh: "Dijemput", "Diproses", "Selesai"
};

void tampilkanHeader() {
    printf("\n==============================================\n");
    printf("   SISTEM OPERASIONAL LAUNDRY ASRAMA KAMPUS   \n");
    printf("      (Antar-Jemput - Estimasi 24 Jam)        \n");
    printf("==============================================\n");
}

int main() {
    struct Laundry lndry[100]; // Kapasitas 100 catatan
    int jumlahData = 0;
    int pilihan;

    do {
        tampilkanHeader();
        printf("1. Catat Pengambilan (Sore Ini)\n");
        printf("2. Lihat Daftar Antrean & Jadwal Kembali\n");
        printf("3. Update Status (Selesai/Diantar)\n");
        printf("4. Keluar\n");
        printf("Pilih menu: ");
        scanf("%d", &pilihan);
        getchar(); // Membersihkan buffer

        if (pilihan == 1) {
            printf("\n--- Input Data Pengambilan ---\n");
            printf("Nama Asrama (Jadwal Hari Ini): ");
            fgets(lndry[jumlahData].namaAsrama, 30, stdin);
            lndry[jumlahData].namaAsrama[strcspn(lndry[jumlahData].namaAsrama, "\n")] = 0;

            printf("Nama Mahasiswa: ");
            fgets(lndry[jumlahData].namaMahasiswa, 50, stdin);
            lndry[jumlahData].namaMahasiswa[strcspn(lndry[jumlahData].namaMahasiswa, "\n")] = 0;

            printf("Nomor Kamar: ");
            scanf("%d", &lndry[jumlahData].nomorKamar);

            printf("Berat Cucian (kg): ");
            scanf("%f", &lndry[jumlahData].berat);
            getchar();

            printf("Tanggal Jemput (Contoh: 2026-02-24): ");
            fgets(lndry[jumlahData].tglAmbil, 20, stdin);
            lndry[jumlahData].tglAmbil[strcspn(lndry[jumlahData].tglAmbil, "\n")] = 0;

            // Logika sederhana: Pengembalian H+1
            printf("Tanggal Kembali (Besok Sore): ");
            fgets(lndry[jumlahData].tglKembali, 20, stdin);
            lndry[jumlahData].tglKembali[strcspn(lndry[jumlahData].tglKembali, "\n")] = 0;

            strcpy(lndry[jumlahData].status, "Diproses");
            
            jumlahData++;
            printf("\n[Sistem]: Data berhasil dicatat! Status: Diproses.\n");

        } else if (pilihan == 2) {
            printf("\n--- Daftar Antrean Laundry ---\n");
            printf("%-15s | %-15s | %-6s | %-10s | %-10s\n", "Asrama", "Nama", "Kamar", "Kembali", "Status");
            printf("----------------------------------------------------------------------\n");
            for (int i = 0; i < jumlahData; i++) {
                printf("%-15s | %-15s | %-6d | %-10s | %-10s\n", 
                        lndry[i].namaAsrama, lndry[i].namaMahasiswa, 
                        lndry[i].nomorKamar, lndry[i].tglKembali, lndry[i].status);
            }
        }
        
        // Fitur update status bisa ditambahkan di sini

    } while (pilihan != 4);

    return 0;
}