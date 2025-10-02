#include <stdio.h>
#include <math.h>  // Matematik funksiyalar uchun

int main() {
    int a, b;
    float natija;
    
    printf("=== MATEMATIK AMALLAR ===\n\n");
    
    printf("Birinchi sonni kiriting: ");
    scanf("%d", &a);
    
    printf("Ikkinchi sonni kiriting: ");
    scanf("%d", &b);
    
    printf("\n=== ASOSIY AMALLAR ===\n");
    
    // Qo'shish
    printf("%d + %d = %d\n", a, b, a + b);
    
    // Ayirish  
    printf("%d - %d = %d\n", a, b, a - b);
    
    // Ko'paytirish
    printf("%d * %d = %d\n", a, b, a * b);
    
    // Bo'lish (float)
    if (b != 0) {
        natija = (float)a / b;  // Type casting
        printf("%d / %d = %.2f\n", a, b, natija);
        
        // Butun bo'lish
        printf("%d / %d = %d (butun qism)\n", a, b, a / b);
        
        // Qoldiq
        printf("%d %% %d = %d (qoldiq)\n", a, b, a % b);
    } else {
        printf("Nolga bo'lish mumkin emas!\n");
    }
    
    printf("\n=== KUCHGA KO'TARISH ===\n");
    printf("%.0f ning %d-darajasi = %.2f\n", (float)a, b, pow(a, b));
    printf("%.0f ning kvadrat ildizi = %.2f\n", (float)a, sqrt(a));
    
    printf("\n=== TAQQOSLASH OPERATORLARI ===\n");
    printf("%d == %d: %s\n", a, b, (a == b) ? "Rost" : "Yolg'on");
    printf("%d != %d: %s\n", a, b, (a != b) ? "Rost" : "Yolg'on");
    printf("%d > %d: %s\n", a, b, (a > b) ? "Rost" : "Yolg'on");
    printf("%d < %d: %s\n", a, b, (a < b) ? "Rost" : "Yolg'on");
    printf("%d >= %d: %s\n", a, b, (a >= b) ? "Rost" : "Yolg'on");
    printf("%d <= %d: %s\n", a, b, (a <= b) ? "Rost" : "Yolg'on");
    
    printf("\n=== MANTIQIY AMALLAR ===\n");
    int x = (a > 0);  // a musbat mi?
    int y = (b > 0);  // b musbat mi?
    
    printf("%d musbat VA %d musbat: %s\n", a, b, (x && y) ? "Rost" : "Yolg'on");
    printf("%d musbat YOKI %d musbat: %s\n", a, b, (x || y) ? "Rost" : "Yolg'on");
    printf("%d musbat EMAS: %s\n", a, (!x) ? "Rost" : "Yolg'on");
    
    return 0;
}