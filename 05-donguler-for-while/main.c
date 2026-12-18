#include <stdio.h>

int main(void) {
    // 1'den 5'e kadar for dongusu
    printf("for dongusu (1-5): ");
    for (int i = 1; i <= 5; i++) {
        printf("%d ", i);
    }
    printf("\n");

    // while dongusu: kac kere donecegi kosula bagli oldugunda guzel
    int geri = 5;
    printf("while geri sayim: ");
    while (geri > 0) {
        printf("%d ", geri);
        geri--;
    }
    printf("\n");

    // do-while kosul yanlis olsa bile en az 1 kez calisir
    int sayi = 10;
    do {
        printf("do-while en az bir kez calisti (sayi=%d)\n", sayi);
    } while (sayi < 5);

    // continue o adimi atlar, break donguyu tamamen kirar
    printf("continue ve break (ciftleri atla, 7de dur): ");
    for (int i = 1; i <= 10; i++) {
        if (i % 2 == 0) {
            continue;
        }
        if (i == 7) {
            break;
        }
        printf("%d ", i);
    }
    printf("\n");

    return 0;
}
