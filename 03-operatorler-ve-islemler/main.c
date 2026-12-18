#include <stdio.h>

int main(void) {
    int a = 17;
    int b = 5;

    printf("a = %d, b = %d\n", a, b);
    printf("toplama: %d\n", a + b);
    printf("cikarma: %d\n", a - b);
    printf("carpma: %d\n", a * b);

    // iki int bolununce c virgulden sonrasini atiyor (tam sayi bolmesi)
    printf("tam sayi bolmesi (a / b): %d\n", a / b);
    printf("kalan (a %% b): %d\n", a % b); // %% iki tane yazinca ekrana % basiyo

    // kusuratli bolme istiyosak birini (float) diye cevirmemiz lazim
    float gercek_bolme = (float)a / b;
    printf("ondalikli bolme: %.2f\n", gercek_bolme);

    // ++x once artirip sonra kullanir, x++ once kullanip sonra artirir
    int sayac = 10;
    printf("\nsayac basta: %d\n", sayac);
    printf("sayac++ sonucu: %d\n", sayac++);
    printf("sonraki hali: %d\n", sayac);
    printf("++sayac sonucu: %d\n", ++sayac);
    printf("sonraki hali: %d\n", sayac);

    // kisa atama operatorleri
    sayac += 5;
    printf("sayac += 5 sonrasi: %d\n", sayac);

    return 0;
}
