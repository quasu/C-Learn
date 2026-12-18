# 12 - struct ve pointerlar

struct adresini fonksiyona gecirme, `->` (ok) operatoru ve ic ice struct (`kitap` icinde `tarih`) kullanimi.

## notlar

- struct pointeri uzerinden bir alana ulasirken `.` yerine `->` kullaniliyor (`k->fiyat`, yani `(*k).fiyat` kisaltmasi).
- buyuk structlari fonksiyona deger olarak yollamak yerine pointer yollamak hem kopyalama maliyetini azaltiyor hem de icerigini degistirmemizi sagliyor.
- degeri degistirmeyecegimiz yazdirma gibi fonksiyonlarda `const kitap *k` yazmak yanlislikla veri bozmayi engelliyor.

## derleme ve calistirma

```bash
gcc main.c -o program
./program
```

## cikti

```text
indirim oncesi:
kitap: c programlama notlari | 240 sayfa | 200.00 tl | basim: 15.09.2025

%20 indirim sonrasi:
kitap: c programlama notlari | 240 sayfa | 160.00 tl | basim: 15.09.2025
```
