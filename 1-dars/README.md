# 1-dars: Hello World

Bu sizning birinchi C dasturingiz!

## Kod tushuntirishi:

```c
#include <stdio.h>
```
- Bu qator standart input/output kutubxonasini ulab beradi
- `printf()` funksiyasini ishlatish uchun kerak

```c
int main() {
```
- Har bir C dasturi `main()` funksiyasidan boshlanadi
- `int` - funksiya butun son qaytaradi
- `{}` - funksiya tanasi

```c
printf("Salom Dunyo!\n");
```
- `printf()` - matnni ekranga chiqarish funksiyasi
- `\n` - yangi qatorga o'tish belgisi

```c
return 0;
```
- Dastur muvaffaqiyatli tugaganini bildiradi
- 0 - muvaffaqiyat belgisi

## Dasturni ishga tushirish:

1. Terminal ochib, 1-dars papkasiga o'ting:
```bash
cd 1-dars
```

2. Dasturni kompilyatsiya qiling:
```bash
gcc hello.c -o hello
```

3. Dasturni ishga tushiring:
```bash
./hello
```

Windows uchun:
```cmd
gcc hello.c -o hello.exe
hello.exe
```

## Vazifa:
- Dasturni ishga tushiring
- O'zingizning ismingizni chiqaradigan dastur yozing