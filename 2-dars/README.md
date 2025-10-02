# 2-dars: O'zgaruvchilar va Ma'lumot Turlari

Bu darsda C dasturlash tilidagi asosiy ma'lumot turlarini o'rganamiz.

## Asosiy Ma'lumot Turlari:

### 1. Butun sonlar (Integer):
```c
int yosh = 25;        // -2,147,483,648 dan 2,147,483,647 gacha
short kichik = 100;   // -32,768 dan 32,767 gacha  
long katta = 1000000; // Kattaroq butun sonlar uchun
```

### 2. Suzuvchi nuqtali sonlar (Float):
```c
float narx = 12.5;           // 6-7 ta aniq raqam
double katta_son = 3.14159;  // 15-17 ta aniq raqam
```

### 3. Belgilar (Character):
```c
char harf = 'A';
char raqam = '5';
```

## Chiqarish formatatori:

- `%d` - butun sonlar uchun
- `%f` - float uchun  
- `%lf` - double uchun
- `%c` - char uchun
- `%.2f` - 2 ta kasr raqami bilan

## Misollar:

```c
int a = 10;
float b = 3.14;
char c = 'X';

printf("Butun son: %d\n", a);
printf("Float: %.2f\n", b);
printf("Harf: %c\n", c);
```

## Vazifa:
1. Dasturni ishga tushiring
2. O'zingizning ma'lumotlaringiz bilan yangi dastur yozing:
   - Ismingiz (char massiv)
   - Yoshingiz (int)
   - Bo'yingiz (float)

## Ishga tushirish:
```bash
gcc ozgaruvchilar.c -o ozgaruvchilar
./ozgaruvchilar
```