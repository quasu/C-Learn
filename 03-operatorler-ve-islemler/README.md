# 03 - operatorler ve islemler

dort islem, mod alma (`%`), tam sayi bolmesi ile ondalikli bolme farki ve `++` operatorunun once/sonra farki.

## notlar

- iki `int` sayiyi bolunce c virgulden sonrasini atiyor (`17 / 5 = 3`). ondalikli sonuc icin `(float)a / b` yapmak lazim.
- `sayac++` once degeri kullanip sonra artiriyor, `++sayac` once artirip sonra kullaniyor.
- ayni `printf` icinde hem `sayac++` hem `sayac` yazinca sira belirsiz (undefined behavior) uyarisi veriyormus, ayri satirlarda yazmak daha dogru.

## derleme ve calistirma

```bash
gcc main.c -o program
./program
```

## cikti

```text
a = 17, b = 5
toplama: 22
cikarma: 12
carpma: 85
tam sayi bolmesi (a / b): 3
kalan (a % b): 2
ondalikli bolme: 3.40

sayac basta: 10
sayac++ sonucu: 10
sonraki hali: 11
++sayac sonucu: 12
sonraki hali: 12
sayac += 5 sonrasi: 17
```
