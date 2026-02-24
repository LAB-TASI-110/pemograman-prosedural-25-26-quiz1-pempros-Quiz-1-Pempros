#include <stdio.h>
#include <string.h>

#define MAX 100

int main() {

    char nama[MAX][50];
    int jumlahTransaksi[MAX] = {0};
    int totalPelanggan = 0;

    float totalPendapatan = 0;
    int lanjut = 1;

    while(lanjut == 1) {

        char inputNama[50];
        int pilihan;
        float berat;
        float hargaPerKg;
        float total;
        char bayar;

        printf("\n===== SISTEM LAUNDRY DEL =====\n");

        printf("Nama Pelanggan : ");
        scanf("%s", inputNama);

        // Cek pelanggan lama / baru
        int index = -1;
        for(int i = 0; i < totalPelanggan; i++) {
            if(strcmp(nama[i], inputNama) == 0) {
                index = i;
                break;
            }
        }

        if(index == -1) {
            index = totalPelanggan;
            strcpy(nama[totalPelanggan], inputNama);
            totalPelanggan++;
        }

        printf("\nPilih Layanan:\n");
        printf("1. Cuci Kering (5000/kg)\n");
        printf("2. Cuci Setrika (7000/kg)\n");
        printf("3. Setrika Saja (4000/kg)\n");
        printf("4. Express (10000/kg)\n");
        printf("Pilihan : ");
        scanf("%d", &pilihan);

        printf("Berat (kg) : ");
        scanf("%f", &berat);

        switch(pilihan) {
            case 1: hargaPerKg = 5000; break;
            case 2: hargaPerKg = 7000; break;
            case 3: hargaPerKg = 4000; break;
            case 4: hargaPerKg = 10000; break;
            default:
                printf("Pilihan tidak valid!\n");
                continue;
        }

        total = berat * hargaPerKg;

        printf("Status Bayar (L/B) : ");
        scanf(" %c", &bayar);

        if(bayar == 'L' || bayar == 'l') {
            totalPendapatan += total;
        }

        jumlahTransaksi[index]++;

        // Tentukan Level Member
        char level[20];

        if(jumlahTransaksi[index] <= 5)
            strcpy(level, "Silver");
        else if(jumlahTransaksi[index] <= 10)
            strcpy(level, "Gold");
        else
            strcpy(level, "Platinum");

        printf("\n========== STRUK ==========\n");
        printf("Nama            : %s\n", inputNama);
        printf("Berat           : %.2f kg\n", berat);
        printf("Total           : Rp %.0f\n", total);
        printf("Total Kunjungan : %d kali\n", jumlahTransaksi[index]);
        printf("Level Member    : %s\n", level);

        if(jumlahTransaksi[index] > 10) {
            printf("🎁 Hadiah       : GRATIS 3 KG LAUNDRY\n");
        }

        printf("===========================\n");

        printf("\nTransaksi lagi? (1=Ya / 0=Tidak): ");
        scanf("%d", &lanjut);
    }

    // 🔥 LAPORAN AKHIR
    printf("\n===== LAPORAN HARIAN =====\n");
    printf("Total Pendapatan : Rp %.0f\n", totalPendapatan);
    printf("Total Pelanggan  : %d orang\n", totalPelanggan);

    // Cari pelanggan paling loyal
    int maxIndex = 0;
    for(int i = 1; i < totalPelanggan; i++) {
        if(jumlahTransaksi[i] > jumlahTransaksi[maxIndex]) {
            maxIndex = i;
        }
    }

    if(totalPelanggan > 0) {
        printf("\n🏆 Pelanggan Paling Loyal:\n");
        printf("Nama            : %s\n", nama[maxIndex]);
        printf("Total Kunjungan : %d kali\n", jumlahTransaksi[maxIndex]);
    }

    printf("==========================\n");

    return 0;
}