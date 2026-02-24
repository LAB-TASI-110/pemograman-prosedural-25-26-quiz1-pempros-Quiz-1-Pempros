#include <stdio.h>
#include <string.h>

int main() {
    char namaMahasiswa[50];
    char nim[15];
    float berat;
    int hargaPerKg = 3000;
    float batasMaksimal = 8.0;
    int statusBayar; // 1 untuk Sudah, 0 untuk Belum

    printf("=== Sistem Laundry Del (Virtual Account Integration) ===\n");
    
    // Input Data Mahasiswa
    printf("Nama Mahasiswa : ");
    fgets(namaMahasiswa, sizeof(namaMahasiswa), stdin);
    namaMahasiswa[strcspn(namaMahasiswa, "\n")] = 0;

    printf("NIM/ID         : ");
    scanf("%s", nim);

    printf("Berat Cucian(kg): ");
    scanf("%f", &berat);

    printf("\n--- Verifikasi Sistem ---\n");

    // 1. Cek Kapasitas Berat
    if (berat > batasMaksimal) {
        printf("STATUS: DITOLAK\n");
        printf("PESAN : Berat %.2f kg melebihi batas 8kg. Segera ambil kembali!\n", berat);
    } 
    else {
        float totalBayar = berat * hargaPerKg;
        
        // Simulasi Generate Virtual Account
        printf("VIRTUAL ACCOUNT: 988%s\n", nim);
        printf("TOTAL TAGIHAN  : Rp %.0f\n", totalBayar);
        printf("--------------------------------------\n");

        // 2. Cek Status Pembayaran (Simulasi Input Admin/Sistem Bank)
        printf("Konfirmasi Pembayaran VA (1 = Sudah Bayar, 0 = Belum): ");
        scanf("%d", &statusBayar);

        printf("\n--- Status Akhir ---\n");
        if (statusBayar == 1) {
            printf("PEMBAYARAN: BERHASIL\n");
            printf("CUCIAN    : Sedang Diproses (Antrean Minggu Ini)\n");
            printf("Terima kasih, %s!\n", namaMahasiswa);
        } else {
            printf("PEMBAYARAN: PENDING / BELUM DITERIMA\n");
            printf("CUCIAN    : Ditahan di Loket (Menunggu Pelunasan)\n");
        }
    }

    printf("--------------------------------------\n");
    return 0;
}