#include <stdio.h>
#include <string.h>

// ic ice struct ornegi: tarihin icinde gun/ay/yil var, kitapta da tarih var
typedef struct {
    int gun;
    int ay;
    int yil;
} tarih;

typedef struct {
    char baslik[50];
    int sayfa;
    float fiyat;
    tarih basim_tarihi;
} kitap;

// buyuk structlari kopyalamamak icin fonksiyona pointer (adres) gonderiyoruz
void indirim_uygula(kitap *k, float yuzde) {
    // pointer oldugu icin . yerine -> (ok operatoru) kullaniyoruz, (*k).fiyat ile ayni sey
    k->fiyat = k->fiyat * (1.0f - yuzde / 100.0f);
}

void kitap_yazdir(const kitap *k) {
    printf("kitap: %s | %d sayfa | %.2f tl | basim: %02d.%02d.%d\n",
           k->baslik, k->sayfa, k->fiyat,
           k->basim_tarihi.gun, k->basim_tarihi.ay, k->basim_tarihi.yil);
}

int main(void) {
    kitap k1;
    strcpy(k1.baslik, "c programlama notlari");
    k1.sayfa = 240;
    k1.fiyat = 200.0f;
    k1.basim_tarihi.gun = 15;
    k1.basim_tarihi.ay = 9;
    k1.basim_tarihi.yil = 2025;

    kitap *k_ptr = &k1;

    printf("indirim oncesi:\n");
    kitap_yazdir(k_ptr);

    indirim_uygula(k_ptr, 20.0f);

    printf("\n%%20 indirim sonrasi:\n");
    kitap_yazdir(k_ptr);

    return 0;
}
