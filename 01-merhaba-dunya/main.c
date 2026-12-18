#include <stdio.h>

// ilk c programi, ekrana yazi basmak icin stdio.h kutuphanesini ekliyoruz
int main(void) {
    // \n alt satira gecmek icin, yoksa her sey yan yana yapisiuyo
    printf("merhaba dunya\n");
    printf("c ogrenmeye basladim!\n");

    // \t bir tab bosluk birakir, tablo gibi seylerde is yapiyor
    printf("ad:\tali\n");
    printf("bolum:\tbilgisayar\n");

    // ters slash veya cift tirnak yazmak icin basina \ koyuyoruz
    printf("dosya yolu: c:\\dersler\\c\n");
    printf("hoca dedi ki: \"noktali virgulu unutmayin\"\n");

    // 0 dondurmek isletim sistemine her sey yolunda demek
    return 0;
}
