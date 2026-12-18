# 07 - karakter dizileri (string)

c'de string islemleri icin `char` dizileri ve `<string.h>` kutuphanesindeki `strlen`, `strcpy`, `strcat`, `strcmp` fonksiyonlari.

## notlar

- stringin bittigini gosteren sey sondaki `'\0'` (null karakter) imis.
- iki stringi `==` ile karsilastirirsak icerigi degil bellek adreslerini karsilastiriyor, o yuzden `strcmp(a, b) == 0` kullanmak gerekiyor.
- kopyalama icin de `=` yerine `strcpy` lazim.

## derleme ve calistirma

```bash
gcc main.c -o program
./program
```

## cikti

```text
ad: zeynep (uzunluk: 6)
tam ad: zeynep kaya
karsilastirma: adlar ayni
karsilastirma: 'zeynep' ve 'kaya' farkli
harfler: [z][e][y][n][e][p]
```
