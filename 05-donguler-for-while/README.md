# 05 - donguler (for, while, do-while)

uc dongu tipini ve dongu akisini kontrol eden `break` ile `continue` komutlarini denedim.

## notlar

- `for` kac kere donecegi belliyken rahat, `while` bir kosul devam ettigi surece guzel.
- `do-while` sarti sonda kontrol ettigi icin kosul bastan yanlis olsa bile en az bir kere calisiyor.
- `continue` sadece o turu atlar, `break` donguden tamamen cikar.

## derleme ve calistirma

```bash
gcc main.c -o program
./program
```

## cikti

```text
for dongusu (1-5): 1 2 3 4 5 
while geri sayim: 5 4 3 2 1 
do-while en az bir kez calisti (sayi=10)
continue ve break (ciftleri atla, 7de dur): 1 3 5 
```
