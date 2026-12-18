#include <stdio.h>

int main(void) {
    int puan = 78;
    int devamsizlik = 2;

    printf("puan: %d, devamsizlik: %d\n", puan, devamsizlik);

    // && (ve) ile iki kosulun da tutmasini kontrol ediyoruz
    if (devamsizlik > 4) {
        printf("durum: devamsizliktan kaldi\n");
    } else if (puan >= 85 && devamsizlik <= 4) {
        printf("durum: pekiyi ile gecti\n");
    } else if (puan >= 60) {
        printf("durum: gecti\n");
    } else {
        printf("durum: butunlemeye kaldi\n");
    }

    // || (veya) ornegi
    int hafta_sonu = 1;
    int resmi_tatil = 0;
    if (hafta_sonu || resmi_tatil) {
        printf("bugun tatil, ders yok\n");
    }

    // esitlik aranan sabit seceneklerde switch-case if-else'den daha temiz duruyo
    int gun = 3;
    printf("gun numarasi %d -> ", gun);
    switch (gun) {
        case 1:
            printf("pazartesi\n");
            break; // break koymazsak alttaki case'lere de duser (fall-through)
        case 2:
            printf("sali\n");
            break;
        case 3:
            printf("carsamba\n");
            break;
        case 4:
            printf("persembe\n");
            break;
        case 5:
            printf("cuma\n");
            break;
        default:
            printf("hafta sonu\n");
            break;
    }

    return 0;
}
