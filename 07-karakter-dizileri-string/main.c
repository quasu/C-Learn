#include <stdio.h>
#include <string.h>

int main(void) {
    // c'de ayri string tipi yok, char dizisi sonunda '\0' (null karakter) ile bitiyo
    char ad[30] = "zeynep";
    char soyad[] = "kaya";
    char tam_ad[60];

    // strlen '\0' haric karakter sayisini verir
    printf("ad: %s (uzunluk: %lu)\n", ad, (unsigned long)strlen(ad));

    // diziden diziye = ile kopyalama yapilmaz, strcpy kullanmak lazim
    strcpy(tam_ad, ad);
    strcat(tam_ad, " ");
    strcat(tam_ad, soyad);
    printf("tam ad: %s\n", tam_ad);

    // == ile string karsilastirmasi adres karsilastirir, strcmp icerige bakar (0 ise esit)
    if (strcmp(ad, "zeynep") == 0) {
        printf("karsilastirma: adlar ayni\n");
    }

    if (strcmp(ad, soyad) != 0) {
        printf("karsilastirma: '%s' ve '%s' farkli\n", ad, soyad);
    }

    // elle dongu ile string karakterlerine bakma
    printf("harfler: ");
    for (int i = 0; ad[i] != '\0'; i++) {
        printf("[%c]", ad[i]);
    }
    printf("\n");

    return 0;
}
