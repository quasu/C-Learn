#include <stdio.h>

// pointer kullanmazsak degiskenin sadece kopyasi gider, orijinal degismez
void takas_et(int *a, int *b) {
    int gecici = *a;
    *a = *b;
    *b = gecici;
}

int main(void) {
    // pointer sadece bellek adresi tutan bir degisken, basta biraz garip geliyo
    int sayi = 42;
    int *ptr = &sayi; // & adresini alir

    printf("sayi degeri: %d\n", sayi);
    printf("sayinin adresi (&sayi): %p\n", (void *)&sayi);
    printf("ptr icindeki adres: %p\n", (void *)ptr);
    printf("ptr'nin gosterdigi deger (*ptr): %d\n", *ptr); // * adresteki degere gider (dereference)

    // pointer uzerinden degeri degistirince sayi da degisiyor
    *ptr = 99;
    printf("*ptr = 99 sonrasi sayi: %d\n", sayi);

    // iki degiskeni yer degistirme (pass by reference mantigi)
    int x = 10, y = 25;
    printf("\ntakas oncesi: x=%d, y=%d\n", x, y);
    takas_et(&x, &y);
    printf("takas sonrasi: x=%d, y=%d\n", x, y);

    // dizi adi zaten ilk elemanin adresi gibi davranir
    int dizi[4] = {10, 20, 30, 40};
    int *dizi_ptr = dizi;
    printf("\npointer ile dizi gezme: ");
    for (int i = 0; i < 4; i++) {
        printf("%d ", *(dizi_ptr + i));
    }
    printf("\n");

    return 0;
}
