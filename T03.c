#include <stdio.h>
#include <string.h>

#define MAX 100

typedef struct {
    char nama[50];
    char asrama[30];
    char tanggal[20];
    char jamJemput[10];
    char jamAntar[10];
    char statusJemput[20];
    char statusLaundry[20];
    char statusAntar[20];
    char keluhan[100];
} Laundry;

Laundry data[MAX];
int count = 0;

void inputLaundry() {
    printf("\n=== INPUT LAUNDRY ===\n");

    printf("Nama mahasiswa : ");
    scanf(" %[^\n]", data[count].nama);

    printf("Asrama : ");
    scanf(" %[^\n]", data[count].asrama);

    printf("Tanggal : ");
    scanf(" %[^\n]", data[count].tanggal);

    printf("Jam jemput mobil : ");
    scanf(" %[^\n]", data[count].jamJemput);

    strcpy(data[count].jamAntar, "-");
    strcpy(data[count].statusJemput, "Menunggu");
    strcpy(data[count].statusLaundry, "Diproses");
    strcpy(data[count].statusAntar, "Belum");
    strcpy(data[count].keluhan, "-");

    count++;
    printf("Laundry berhasil dicatat!\n");
}

void lihatData() {
    printf("\n=== DATA LAUNDRY ===\n");
    for(int i=0;i<count;i++) {
        printf("\n--- Data %d ---\n", i+1);
        printf("Nama : %s\n", data[i].nama);
        printf("Asrama : %s\n", data[i].asrama);
        printf("Tanggal : %s\n", data[i].tanggal);
        printf("Jam Jemput : %s\n", data[i].jamJemput);
        printf("Status Jemput : %s\n", data[i].statusJemput);
        printf("Status Laundry : %s\n", data[i].statusLaundry);
        printf("Jam Antar : %s\n", data[i].jamAntar);
        printf("Status Antar : %s\n", data[i].statusAntar);
        printf("Keluhan : %s\n", data[i].keluhan);
    }
}

void updateJemput() {
    int id;
    printf("Nomor data : ");
    scanf("%d",&id);
    id--;

    strcpy(data[id].statusJemput,"Sudah dijemput");
    printf("Status jemput diperbarui\n");
}

void updateLaundry() {
    int id;
    printf("Nomor data : ");
    scanf("%d",&id);
    id--;

    strcpy(data[id].statusLaundry,"Selesai");
    printf("Status laundry selesai\n");
}

void updateAntar() {
    int id;
    printf("Nomor data : ");
    scanf("%d",&id);
    id--;

    printf("Jam antar : ");
    scanf(" %[^\n]", data[id].jamAntar);

    strcpy(data[id].statusAntar,"Sudah diantar");
    printf("Status antar diperbarui\n");
}

void inputKeluhan() {
    int id;
    printf("Nomor data : ");
    scanf("%d",&id);
    id--;

    printf("Keluhan : ");
    scanf(" %[^\n]", data[id].keluhan);
}

void cariData() {
    char nama[50];
    printf("Masukkan nama : ");
    scanf(" %[^\n]", nama);

    for(int i=0;i<count;i++) {
        if(strcmp(nama,data[i].nama)==0) {
            printf("\nData ditemukan:\n");
            printf("Asrama : %s\n", data[i].asrama);
            printf("Status Laundry : %s\n", data[i].statusLaundry);
            printf("Status Antar : %s\n", data[i].statusAntar);
            return;
        }
    }
    printf("Data tidak ditemukan\n");
}

int main() {
    int pilih;

    do {
        printf("\n=== SISTEM LAUNDRY DEL ===\n");
        printf("1. Input Laundry\n");
        printf("2. Lihat Data\n");
        printf("3. Update Status Jemput\n");
        printf("4. Update Status Laundry\n");
        printf("5. Update Status Antar\n");
        printf("6. Input Keluhan\n");
        printf("7. Cari Data\n");
        printf("8. Keluar\n");
        printf("Pilih : ");
        scanf("%d",&pilih);

        switch(pilih) {
            case 1: inputLaundry(); break;
            case 2: lihatData(); break;
            case 3: updateJemput(); break;
            case 4: updateLaundry(); break;
            case 5: updateAntar(); break;
            case 6: inputKeluhan(); break;
            case 7: cariData(); break;
        }

    } while(pilih != 8);

    return 0;
}