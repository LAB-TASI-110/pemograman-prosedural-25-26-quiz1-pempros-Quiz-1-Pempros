#include <stdio.h>
#include <string.h>

#include <stdio.h>
#include <string.h>

// Definisi Struct untuk item Menu
typedef struct {
    char kode[10];
    char nama[50];
    int harga;
} Menu;

// Definisi Struct untuk pesanan yang akan dicetak di struk
typedef struct {
    char nama[50];
    int porsi;
    int hargaSatuan;
    int totalHarga;
} Pesanan;

int main() {
    // 1. Inisialisasi Data Menu sesuai Gambar
    Menu daftarMenu[] = {
        {"NGS", "Nasi Goreng Spesial", 15000},
        {"AP", "Ayam Penyet", 20000},
        {"SA", "Sate Ayam (10 Tusuk)", 25000},
        {"BU", "Bakso Urat", 18000},
        {"MAP", "Mie Ayam Pangsit", 15000},
        {"GG", "Gado-Gado", 15000},
        {"SAM", "Soto Ayam", 17000},
        {"RD", "Rendang Daging", 25000},
        {"IB", "Ikan Bakar", 35000},
        {"NUK", "Nasi Uduk Komplit", 20000}
    };
    int jumlahMenu = sizeof(daftarMenu) / sizeof(daftarMenu[0]);

    // Variabel untuk menyimpan pesanan
    Pesanan listPesanan[50];
    int jumlahPesanan = 0;
    
    char inputKode[10];
    int porsiButet;
    long totalBelanja = 0;

    // --- PROSES INPUT ---
    // Loop terus berjalan sampai user mengetik "END"
    while (1) {
        scanf("%s", inputKode);
        
        // Cek kondisi berhenti
        if (strcmp(inputKode, "END") == 0) {
            break;
        }

        scanf("%d", &porsiButet);

        // Cari menu berdasarkan kode
        int indexMenu = -1;
        for (int i = 0; i < jumlahMenu; i++) {
            if (strcmp(daftarMenu[i].kode, inputKode) == 0) {
                indexMenu = i;
                break;
            }
        }

        if (indexMenu != -1) {
            // Logika Porsi: Ucok makan 2x porsi Butet (Asumsi berdasarkan perbandingan tubuh)
            // Total Porsi = Porsi Butet + Porsi Ucok
            int porsiUcok = porsiButet * 2;
            int totalPorsi = porsiButet + porsiUcok;
            
            // Hitung subtotal
            int hargaSatuan = daftarMenu[indexMenu].harga;
            int subTotal = totalPorsi * hargaSatuan;

            // Simpan ke list pesanan untuk struk
            strcpy(listPesanan[jumlahPesanan].nama, daftarMenu[indexMenu].nama);
            listPesanan[jumlahPesanan].porsi = totalPorsi;
            listPesanan[jumlahPesanan].hargaSatuan = hargaSatuan;
            listPesanan[jumlahPesanan].totalHarga = subTotal;
            
            totalBelanja += subTotal;
            jumlahPesanan++;
        }
    }

    // --- PROSES DISKON (KUPON) ---
    // Biru (5%): >= 100k
    // Kuning (10%): >= 200k
    // Merah (15%): >= 300k
    // Hijau (20%): >= 400k
    // Hitam (25%): >= 500k
    
    float diskonPersen = 0.0;
    if (totalBelanja >= 500000) {
        diskonPersen = 0.25;
    } else if (totalBelanja >= 400000) {
        diskonPersen = 0.20;
    } else if (totalBelanja >= 300000) {
        diskonPersen = 0.15;
    } else if (totalBelanja >= 200000) {
        diskonPersen = 0.10;
    } else if (totalBelanja >= 100000) {
        diskonPersen = 0.05;
    }

    long nominalDiskon = totalBelanja * diskonPersen;
    long totalBayar = totalBelanja - nominalDiskon;

    // --- OUTPUT STRUK ---
    // Format output menyesuaikan gambar contoh (Header, Garis ganda, Rata kanan untuk angka)
    printf("\n");
    printf("%-25s %-8s %-12s %-12s\n", "Menu", "Porsi", "Harga", "Total");
    printf("==============================================================\n");

    for (int i = 0; i < jumlahPesanan; i++) {
        printf("%-25s %-8d %-12d %-12d\n", 
            listPesanan[i].nama, 
            listPesanan[i].porsi, 
            listPesanan[i].hargaSatuan, 
            listPesanan[i].totalHarga);
    }

    printf("==============================================================\n");
    
    // Menampilkan Total Akhir (Net setelah diskon)
    // Format width disesuaikan agar lurus ke kanan
    printf("%-47s %-12ld\n", "Total Pembayaran", totalBayar);

    return 0;
}