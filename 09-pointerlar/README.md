# 09 - pointerlar

`&` (adres alma), `*` (adresteki degere ulasma), pointer ile iki degiskeni yer degistirme (`takas_et`) ve dizi-pointer iliskisi.

## notlar

- pointer sadece bellek adresi tutan bir degisken, basta biraz garip geliyor ama mantigi oturunca cok mantikli.
- normal fonksiyona degisken gonderince kopyasi gidiyor, adresini (`&x`) gonderirsek fonksiyondan orijinal degiskeni degistirebiliyoruz.
- dizi adi tek basina ilk elemanin adresi gibi davraniyor (`*(ptr + i)` = `dizi[i]`).

## derleme ve calistirma

```bash
gcc main.c -o program
./program
```

## cikti

```text
sayi degeri: 42
sayinin adresi (&sayi): 0061FF10
ptr icindeki adres: 0061FF10
ptr'nin gosterdigi deger (*ptr): 42
*ptr = 99 sonrasi sayi: 99

takas oncesi: x=10, y=25
takas sonrasi: x=25, y=10

pointer ile dizi gezme: 10 20 30 40 
```
