# 10 - dinamik bellek yonetimi

program calisirken boyutunu belirleyip heap'ten bellek ayirmak icin `malloc`, `calloc`, `realloc` ve bellegi geri vermek icin `free`.

## notlar

- `malloc` bellegi ayirir ama icini sifirlamaz, `calloc` hepsini 0 yapar.
- bellek ayrilamazsa `NULL` doner, o yuzden her zaman `if (ptr == NULL)` kontrolu yapmak iyi aliskanlik.
- `free` yapmayi unutursak bellek sizintisi (memory leak) olusur. `free` sonrasinda pointera `NULL` atamak guvenli oluyor.

## derleme ve calistirma

```bash
gcc main.c -o program
./program
```

## cikti

```text
malloc ile 4 eleman: 10 20 30 40 
realloc ile 6 eleman: 10 20 30 40 50 60 
calloc ile sifirli dizi: 0 0 0
bellek temizlendi.
```
