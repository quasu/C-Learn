# 02 - degiskenler ve veri tipleri

`int`, `float`, `double` ve `char` tiplerini tanimlayip `printf` belirleyicileriyle ekrana yazdirdim. `sizeof` ile bellekte kac byte yer tuttuklarina baktim.

## notlar

- `float` degerin sonuna `f` yazmazsak derleyici varsayilan olarak `double` kabul ediyo.
- `char` aslinda arka planda sayi tutuyor (`'a'` = 97).
- `double` virgulden sonra `float`'tan daha cok basamak tutabiliyor (8 byte vs 4 byte).

## derleme ve calistirma

```bash
gcc main.c -o program
./program
```

## cikti

```text
yas: 21
boy: 1.78 metre
pi sayisi: 3.141593
harf notu: a (ascii kodu: 97)

bellek boyutlari (byte):
char: 1
int: 4
float: 4
double: 8
```
