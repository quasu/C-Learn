#include <stdio.h>

int main(void) {
    // tam sayi, ondalikli sayi ve tek karakter degiskenleri
    int yas = 21;
    float boy = 1.78f;       // sonuna f koymazsak default double sayiyor
    double pi = 3.14159265;  // float'tan daha hassas
    char harf_notu = 'a';    // tek karakterde tek tirnak kullaniliyo

    // format belirleyiciler: %d (int), %f (float/double), %c (char)
    printf("yas: %d\n", yas);
    printf("boy: %.2f metre\n", boy);       // .2 noktadan sonra 2 basamak goster demek
    printf("pi sayisi: %.6lf\n", pi);
    printf("harf notu: %c (ascii kodu: %d)\n", harf_notu, harf_notu);

    // sizeof ile bellek boyutlarina bakalim
    printf("\nbellek boyutlari (byte):\n");
    printf("char: %lu\n", (unsigned long)sizeof(char));
    printf("int: %lu\n", (unsigned long)sizeof(int));
    printf("float: %lu\n", (unsigned long)sizeof(float));
    printf("double: %lu\n", (unsigned long)sizeof(double));

    return 0;
}
