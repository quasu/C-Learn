#include <stdio.h>

int main(void) {
    // c'de dizi indeksi 0'dan baslar, toplam boyut sabit olmali
    int notlar[5] = {70, 85, 92, 64, 79};
    int uzunluk = sizeof(notlar) / sizeof(notlar[0]);

    int toplam = 0;
    int en_buyuk = notlar[0];

    printf("notlar: ");
    for (int i = 0; i < uzunluk; i++) {
        printf("%d ", notlar[i]);
        toplam += notlar[i];
        if (notlar[i] > en_buyuk) {
            en_buyuk = notlar[i];
        }
    }
    printf("\n");
    printf("toplam: %d, ortalama: %.2f, en buyuk: %d\n",
           toplam, (float)toplam / uzunluk, en_buyuk);

    // 2 boyutlu dizi (matris): satir x sutun
    int matris[2][3] = {
        {1, 2, 3},
        {4, 5, 6}
    };

    printf("\n2x3 matris:\n");
    for (int satir = 0; satir < 2; satir++) {
        for (int sutun = 0; sutun < 3; sutun++) {
            printf("%d ", matris[satir][sutun]);
        }
        printf("\n");
    }

    return 0;
}
