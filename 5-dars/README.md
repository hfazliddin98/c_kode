# 5-dars: Shartli Operatorlar

Bu darsda dasturlashda qarorlar qabul qilishni o'rganamiz.

## 1. IF operatori:

### Asosiy shakl:
```c
if (shart) {
    // Agar shart rost bo'lsa, bu qism ishlaydi
}
```

### Misollar:
```c
int yosh = 20;

if (yosh >= 18) {
    printf("Kattasiz!\n");
}

if (yosh > 0 && yosh < 120) {
    printf("Yosh to'g'ri kiritilgan\n");
}
```

## 2. IF-ELSE operatori:

```c
if (shart) {
    // Shart rost bo'lsa
} else {
    // Shart yolg'on bo'lsa
}
```

### Misol:
```c
int son = 15;

if (son % 2 == 0) {
    printf("Juft son\n");
} else {
    printf("Toq son\n");
}
```

## 3. IF-ELSE IF-ELSE:

```c
if (shart1) {
    // Birinchi shart rost
} else if (shart2) {
    // Ikkinchi shart rost
} else if (shart3) {
    // Uchinchi shart rost
} else {
    // Hech qaysi shart rost emas
}
```

### Misol - Baho tizimi:
```c
int ball = 85;

if (ball >= 90) {
    printf("A'lo!\n");
} else if (ball >= 80) {
    printf("Yaxshi!\n");
} else if (ball >= 70) {
    printf("O'rta!\n");
} else {
    printf("Yomon!\n");
}
```

## 4. SWITCH operatori:

```c
switch (o'zgaruvchi) {
    case qiymat1:
        // Birinchi holat
        break;
    case qiymat2:
        // Ikkinchi holat
        break;
    default:
        // Standart holat
}
```

### Misol - Hafta kunlari:
```c
int kun = 3;

switch (kun) {
    case 1:
        printf("Dushanba\n");
        break;
    case 2:
        printf("Seshanba\n");
        break;
    case 3:
        printf("Chorshanba\n");
        break;
    default:
        printf("Noma'lum kun\n");
}
```

## 5. Ternary (Uchlik) Operator:

```c
natija = (shart) ? qiymat1 : qiymat2;
```

### Misollar:
```c
int a = 10, b = 20;
int max = (a > b) ? a : b;  // Maksimumni topish

char* tur = (son % 2 == 0) ? "juft" : "toq";
```

## Shartlarni birlashtirish:

### Mantiqiy operatorlar:
- `&&` - VA (AND)
- `||` - YOKI (OR)
- `!` - EMAS (NOT)

```c
int yosh = 25;
int maosh = 1000;

if (yosh >= 18 && yosh <= 65 && maosh > 500) {
    printf("Kredit olish mumkin\n");
}

if (kun == 6 || kun == 7) {
    printf("Dam olish kuni\n");
}

if (!(yosh < 18)) {
    printf("Voyaga yetgan\n");
}
```

## Vazifalar:

### 1. Asosiy vazifa:
Dasturni ishga tushiring va barcha misollarni sinab ko'ring.

### 2. Kalkulyator:
Foydalanuvchidan ikki son va operator so'rang, natijani chiqaring.

### 3. Yil tekshirish:
Yilni kiriting va kabisa yili ekanligini aniqlang:
- 4 ga bo'linadi
- 100 ga bo'linsa, 400 ga ham bo'linishi kerak

### 4. Baho konverteri:
0-100 ballni 5 ballik tizimga o'tkazing.

### 5. ATM simulyatori:
- Pin kod so'rang (1234)
- To'g'ri bo'lsa menyuni ko'rsating
- Noto'g'ri bo'lsa xatolik chiqaring

## Ishga tushirish:
```bash
gcc shartlar.c -o shartlar
./shartlar
```

## Maslahatlar:

✅ **Yaxshi amaliyot:**
- Har doim `{}` jingalak qavslardan foydalaning
- Kodni to'g'ri formatlashtiring
- Mantiqiy operatorlarda qavslar ishlating

❌ **Xatolar:**
```c
if (yosh = 18)  // = o'rniga == ishlatish kerak
```