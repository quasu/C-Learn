#include <stdio.h>
#include <string.h>

// typedef sayesinde her seferinde "struct ogrenci" yazmak zorunda kalmiyoruz
typedef struct {
    char ad[30];
    int numara;
    float ortalama;
} ogrenci;

int main(void) {
    // tek bir struct degiskeni olusturma ve . operatoruyle alanlara erisme
    ogrenci ogr1;
    strcpy(ogr1.ad, "elif");
    ogr1.numara = 1042;
    ogr1.ortalama = 3.45f;

    printf("tek ogrenci -> %s | no: %d | ort: %.2f\n",
           ogr1.ad, ogr1.numara, ogr1.ortalama);

    // struct dizisi ile birden fazla kayit tutabiliriz
    ogrenci sinif[3] = {
        {"ahmet", 101, 2.85f},
        {"deniz", 102, 3.60f},
        {"can",   103, 3.15f}
    };

    printf("\nsinif listesi:\n");
    float genel_toplam = 0.0f;
    for (int i = 0; i < 3; i++) {
        printf("%d) %s (no: %d) - ort: %.2f\n",
               i + 1, sinif[i].ad, sinif[i].numara, sinif[i].ortalama);
        genel_toplam += sinif[i].ortalama;
    }

    printf("sinif ortalamasi: %.2f\n", genel_toplam / 3.0f);
    return 0;
}
