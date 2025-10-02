# 6-dars: Sikllar (Loops)

Bu darsda bir nechta kod qismini takrorlash usullarini o'rganamiz.

## 1. FOR sikli:

### Sintaksis:
```c
for (boshlash; shart; yangilash) {
    // Takrorlanadigan kod
}
```

### Misollar:
```c
// 1 dan 10 gacha
for (int i = 1; i <= 10; i++) {
    printf("%d ", i);
}

// Teskari tartib
for (int i = 10; i >= 1; i--) {
    printf("%d ", i);
}

// 2 qadam bilan
for (int i = 0; i <= 20; i += 2) {
    printf("%d ", i);  // Juft sonlar
}
```

## 2. WHILE sikli:

### Sintaksis:
```c
while (shart) {
    // Kod
    // Shartni o'zgartirish!
}
```

### Misollar:
```c
int i = 1;
while (i <= 5) {
    printf("%d ", i);
    i++;  // Muhim!
}

// Foydalanuvchi kiritishini kutish
int son;
while (son != 0) {
    printf("Son kiriting (0 - chiqish): ");
    scanf("%d", &son);
}
```

## 3. DO-WHILE sikli:

### Sintaksis:
```c
do {
    // Kod (kamida bir marta ishlaydi)
} while (shart);
```

### Misollar:
```c
int tanlov;
do {
    printf("Menyu:\n1. Variant 1\n2. Variant 2\n0. Chiqish\n");
    scanf("%d", &tanlov);
    
    if (tanlov == 1) printf("Birinchi variant\n");
    else if (tanlov == 2) printf("Ikkinchi variant\n");
    
} while (tanlov != 0);
```

## Sikllar orasidagi farq:

| Sikl | Shart tekshiruvi | Min takror |
|------|------------------|------------|
| for | Boshida | 0 marta |
| while | Boshida | 0 marta |
| do-while | Oxirida | 1 marta |

## 4. Ichki sikllar (Nested Loops):

```c
// Ko'paytirish jadvali
for (int i = 1; i <= 10; i++) {
    for (int j = 1; j <= 10; j++) {
        printf("%3d ", i * j);
    }
    printf("\n");
}

// Yulduzlar bilan kvadrat
for (int i = 0; i < 5; i++) {
    for (int j = 0; j < 5; j++) {
        printf("* ");
    }
    printf("\n");
}
```

## 5. BREAK va CONTINUE:

### BREAK - sikldan chiqish:
```c
for (int i = 1; i <= 10; i++) {
    if (i == 6) {
        break;  // 6 da to'xtaydi
    }
    printf("%d ", i);  // 1 2 3 4 5
}
```

### CONTINUE - keyingi iteratsiyaga o'tish:
```c
for (int i = 1; i <= 10; i++) {
    if (i % 2 == 0) {
        continue;  // Juft sonlarni o'tkazib yuboradi
    }
    printf("%d ", i);  // 1 3 5 7 9
}
```

## Amaliy misollar:

### 1. Faktorial hisoblash:
```c
int n = 5;
int faktorial = 1;

for (int i = 1; i <= n; i++) {
    faktorial *= i;
}
printf("%d! = %d\n", n, faktorial);
```

### 2. Fibonacci ketma-ketligi:
```c
int a = 0, b = 1, next;
int n = 10;

printf("Fibonacci: %d %d ", a, b);
for (int i = 2; i < n; i++) {
    next = a + b;
    printf("%d ", next);
    a = b;
    b = next;
}
```

### 3. Tub sonlarni topish:
```c
int n = 50;
for (int i = 2; i <= n; i++) {
    int tub = 1;
    for (int j = 2; j < i; j++) {
        if (i % j == 0) {
            tub = 0;
            break;
        }
    }
    if (tub) printf("%d ", i);
}
```

## Vazifalar:

### 1. Asosiy vazifa:
Dasturni ishga tushiring va barcha misollarni kuzating.

### 2. Jadval yaratish:
- 1 dan 12 gacha ko'paytirish jadvali
- Chiroyli formatda chiqaring

### 3. Raqamlar bilan o'yin:
- Foydalanuvchidan sonlar so'rang
- Eng katta va kichigini toping
- 0 kiritilganda to'xtang

### 4. Geometrik shakllar:
- Yulduzlar bilan uchburchak
- Teskari uchburchak
- Romb shakli

### 5. Matematik hisoblashlar:
- 1 dan 100 gacha sonlar yig'indisi
- Juft va toq sonlar yig'indisi
- O'rtacha qiymatni toping

## Ishga tushirish:
```bash
gcc sikllar.c -o sikllar
./sikllar
```

## Maslahatlar:

✅ **Yaxshi amaliyot:**
- Sikl o'zgaruvchisini to'g'ri nomlang
- Cheksiz sikllardan saqlaning
- Kodni tushunishli qiling

❌ **Xatolar:**
```c
for (int i = 0; i < 10; i--) {  // Cheksiz sikl!
    printf("%d", i);
}
```