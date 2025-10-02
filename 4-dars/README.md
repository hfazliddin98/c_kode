# 4-dars: Matematik Amallar va Operatorlar

Bu darsda C tilidagi barcha matematik va mantiqiy operatorlarni o'rganamiz.

## Arifmetik Operatorlar:

### Asosiy amallar:
```c
int a = 10, b = 3;

a + b    // 13 - qo'shish
a - b    // 7  - ayirish  
a * b    // 30 - ko'paytirish
a / b    // 3  - bo'lish (butun)
a % b    // 1  - qoldiq
```

### Muhim eslatmalar:

#### 1. Bo'lish operatori:
```c
int a = 10, b = 3;
printf("%d\n", a / b);      // 3 (butun bo'lish)
printf("%.2f\n", (float)a / b); // 3.33 (suzuvchi)
```

#### 2. Qoldiq operatori:
```c
10 % 3 = 1    // 10 = 3*3 + 1
15 % 4 = 3    // 15 = 4*3 + 3
```

## Taqqoslash Operatorlari:

```c
a == b    // Teng
a != b    // Teng emas
a > b     // Katta
a < b     // Kichik
a >= b    // Katta yoki teng
a <= b    // Kichik yoki teng
```

Natija: `1` (rost) yoki `0` (yolg'on)

## Mantiqiy Operatorlar:

```c
&&    // VA (AND)
||    // YOKI (OR)  
!     // EMAS (NOT)
```

### Misollar:
```c
int a = 5, b = 10;

(a > 0) && (b > 0)    // 1 (ikkalasi ham musbat)
(a > 10) || (b > 5)   // 1 (kamida biri rost)
!(a > 10)             // 1 (a 10 dan katta emas)
```

## Matematik Funksiyalar:

`#include <math.h>` kerak!

```c
pow(2, 3)      // 8.0 - 2 ning 3-darajasi
sqrt(16)       // 4.0 - kvadrat ildiz
abs(-5)        // 5 - absolyut qiymat
floor(3.7)     // 3.0 - pastga yaxlitlash
ceil(3.2)      // 4.0 - tepaga yaxlitlash
```

## Qisqartirish Operatorlari:

```c
a += 5;    // a = a + 5;
a -= 3;    // a = a - 3;
a *= 2;    // a = a * 2;
a /= 4;    // a = a / 4;
a %= 3;    // a = a % 3;
```

## Ortirish/Kamaytirish:

```c
a++;    // a = a + 1; (keyingi)
++a;    // a = a + 1; (oldingi)
a--;    // a = a - 1; (keyingi)
--a;    // a = a - 1; (oldingi)
```

## Vazifalar:

1. **Asosiy vazifa**: Dasturni ishga tushiring va turli sonlarni sinab ko'ring

2. **Kalkulyator yarating**: 
   - Ikki son va operator (+, -, *, /) so'rang
   - Natijani chiqaring

3. **Geometriya dasturi**:
   - Doira radiusi so'rang
   - Yuzani va perimetrni hisoblang
   - Formula: S = π × r², P = 2 × π × r

4. **Toq/Juft aniqlash**:
   - Son so'rang
   - Toq yoki juft ekanligini aniqlang
   - `%` operatoridan foydalaning

## Ishga tushirish:
```bash
gcc matematik.c -o matematik -lm
./matematik
```

**Eslatma**: `-lm` bayrog'i math.h uchun kerak!