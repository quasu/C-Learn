#include <stdio.h>

// fonksiyonlari main'den sonra yazacaksak yukarida prototip tanimlamak gerekiyor
void selam_ver(const char *isim);
int topla(int x, int y);
int faktoriyel(int n);

int main(void) {
    selam_ver("mert");

    int sonuc = topla(14, 28);
    printf("14 + 28 = %d\n", sonuc);

    int sayi = 5;
    printf("%d! = %d\n", sayi, faktoriyel(sayi));

    return 0;
}

// void geriye deger dondurmeyen fonksiyonlar icin
void selam_ver(const char *isim) {
    printf("selam %s, hos geldin!\n", isim);
}

int topla(int x, int y) {
    return x + y;
}

// ozyinelemeli (recursive) fonksiyon: kendi kendini cagiriyor, durma kosulu sart
int faktoriyel(int n) {
    if (n <= 1) {
        return 1;
    }
    return n * faktoriyel(n - 1);
}
