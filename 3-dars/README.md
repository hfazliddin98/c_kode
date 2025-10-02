# 3-dars: Kiritish va Chiqarish

Bu darsda foydalanuvchidan ma'lumot olishni o'rganamiz.

## scanf() funksiyasi:

`scanf()` funksiyasi foydalanuvchidan ma'lumot olish uchun ishlatiladi.

### Asosiy formatlar:
```c
scanf("%d", &son);      // Butun son
scanf("%f", &suzuvchi); // Float son
scanf("%c", &harf);     // Bitta belgi
scanf("%s", matn);      // Matn (& belgisi kerak emas!)
```

## Muhim qoidalar:

### 1. & (ampersand) belgisi:
```c
int yosh;
scanf("%d", &yosh);  // & kerak!
```
- `&` - o'zgaruvchining manzilini bildiradi
- String (matn) uchun `&` kerak emas

### 2. Bo'sh joy muammosi:
```c
scanf("%d", &son);
scanf(" %c", &harf);  // Bo'sh joy qo'ying!
```

### 3. Xavfsiz kiritish:
```c
char ism[50];  // 50 ta belgigacha
scanf("%49s", ism);  // Xavfsizlik uchun
```

## Misollar:

### Oddiy misol:
```c
int a;
printf("Son kiriting: ");
scanf("%d", &a);
printf("Siz %d ni kiritdingiz\n", a);
```

### Bir nechta qiymat:
```c
int x, y;
printf("Ikki son kiriting: ");
scanf("%d %d", &x, &y);
printf("Yig'indi: %d\n", x + y);
```

## Vazifalar:

1. **Asosiy vazifa**: Dasturni ishga tushiring va o'z ma'lumotlaringizni kiriting

2. **Qo'shimcha vazifa**: Quyidagi dasturni yozing:
   - Ikki son so'rang
   - Barcha matematik amallarni bajaring (+, -, *, /)
   - Natijalarni chiqaring

3. **Murakkab vazifa**: 
   - Talabaning ismini, fanlardan baholarini so'rang
   - O'rtacha bahoni hisoblang

## Ishga tushirish:
```bash
gcc kiritish.c -o kiritish
./kiritish
```

## Keng tarqalgan xatolar:

❌ **Noto'g'ri:**
```c
scanf("%d", yosh);  // & yo'q
```

✅ **To'g'ri:**
```c
scanf("%d", &yosh);  // & bor
```