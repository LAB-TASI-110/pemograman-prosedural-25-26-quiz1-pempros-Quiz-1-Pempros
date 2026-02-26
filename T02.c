#include <stdio.h>

int main() {
    int N, i, target;
    float total = 0;

    scanf("%d", &N);

    float daftar_Nilai[N];
    int daftar_Kelompok[N];

    for(i = 0; i < N; i++) {
        scanf("%f", &daftar_Nilai[i]);
        scanf("%d", &daftar_Kelompok[i]);
    }

    scanf("%d", &target);

    for(i = 0; i < N; i++) {
        if(daftar_Kelompok[i] == target) {
            total = total + daftar_Nilai[i];
        }
    }

    printf("Total nilai untuk kelompok %d adalah: %.2f\n ", target, total);

    return 0;
}