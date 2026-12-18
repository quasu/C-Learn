# 11 - struct temelleri

farkli veri tiplerini tek bir yapi altinda toplamak icin `struct` ve `typedef`, ayrica struct dizisi ornegi.

## notlar

- `typedef struct { ... } ogrenci;` yazinca degisken tanimlarken basina tekrar `struct` yazmamiza gerek kalmiyor.
- normal struct degiskeninin alanlarina `.` (nokta) operatoruyle ulasiyoruz (`ogr1.ortalama`).
- structlardan olusan dizi yapinca sinif listesi gibi kayitlari cok rahat tutabiliyoruz.

## derleme ve calistirma

```bash
gcc main.c -o program
./program
```

## cikti

```text
tek ogrenci -> elif | no: 1042 | ort: 3.45

sinif listesi:
1) ahmet (no: 101) - ort: 2.85
2) deniz (no: 102) - ort: 3.60
3) can (no: 103) - ort: 3.15
sinif ortalamasi: 3.20
```
