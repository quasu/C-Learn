#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n = 4;

    // malloc heap'ten byte cinsinden yer ayirir ama icini temizlemez (cop deger olabilir)
    int *dizi = (int *)malloc(n * sizeof(int));
    if (dizi == NULL) {
        printf("bellek ayrilamadi\n");
        return 1;
    }

    for (int i = 0; i < n; i++) {
        dizi[i] = (i + 1) * 10;
    }

    printf("malloc ile 4 eleman: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", dizi[i]);
    }
    printf("\n");

    // realloc var olan alani buyutmek veya kucultmek icin
    int yeni_n = 6;
    int *gecici = (int *)realloc(dizi, yeni_n * sizeof(int));
    if (gecici == NULL) {
        free(dizi);
        return 1;
    }
    dizi = gecici;
    dizi[4] = 50;
    dizi[5] = 60;

    printf("realloc ile 6 eleman: ");
    for (int i = 0; i < yeni_n; i++) {
        printf("%d ", dizi[i]);
    }
    printf("\n");

    // calloc ayirdigi bellegi sifirlarla baslatir
    int *sifirli = (int *)calloc(3, sizeof(int));
    if (sifirli == NULL) {
        free(dizi);
        return 1;
    }
    printf("calloc ile sifirli dizi: %d %d %d\n", sifirli[0], sifirli[1], sifirli[2]);

    // heap'ten aldigimiz her yeri free ile geri birakmaliyiz yoksa bellek sizintisi (memory leak) olur
    free(dizi);
    free(sifirli);
    dizi = NULL;
    sifirli = NULL;

    printf("bellek temizlendi.\n");
    return 0;
}
