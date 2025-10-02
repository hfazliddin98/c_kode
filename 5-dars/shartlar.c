#include <stdio.h>

int main() {
    int tanlov;
    
    printf("=== SHARTLI OPERATORLAR DARSI ===\n\n");
    
    // Oddiy if misol
    printf("1. YOSHNI TEKSHIRISH\n");
    int yosh;
    printf("Yoshingizni kiriting: ");
    scanf("%d", &yosh);
    
    if (yosh >= 18) {
        printf("Siz kattasiz!\n");
    } else {
        printf("Siz hali kichikisiz.\n");
    }
    
    printf("\n");
    
    // If-else if-else
    printf("2. BAHO TIZIMI\n");
    int baho;
    printf("Bahoni kiriting (0-100): ");
    scanf("%d", &baho);
    
    if (baho >= 90) {
        printf("A'lo! 5 baho\n");
    } else if (baho >= 80) {
        printf("Yaxshi! 4 baho\n");
    } else if (baho >= 70) {
        printf("Qoniqarli! 3 baho\n");
    } else if (baho >= 60) {
        printf("Qoniqarsiz! 2 baho\n");
    } else {
        printf("Yomon! 1 baho\n");
    }
    
    printf("\n");
    
    // Murakkab shartlar
    printf("3. LOGIN TIZIMI\n");
    char username[20], password[20];
    
    printf("Username: ");
    scanf("%s", username);
    printf("Password: ");
    scanf("%s", password);
    
    // String taqqoslash uchun strcmp ishlatish kerak,
    // lekin bu misolda oddiy taqqoslash
    if (username[0] == 'a' && password[0] == '1') {
        printf("Muvaffaqiyatli kirdingiz!\n");
    } else {
        printf("Username yoki parol noto'g'ri!\n");
    }
    
    printf("\n");
    
    // Switch case
    printf("4. MENYU TANLASH\n");
    printf("1 - Qo'shish\n");
    printf("2 - Ayirish\n");
    printf("3 - Ko'paytirish\n");
    printf("4 - Bo'lish\n");
    printf("Tanlang (1-4): ");
    scanf("%d", &tanlov);
    
    int a, b;
    printf("Ikki son kiriting: ");
    scanf("%d %d", &a, &b);
    
    switch (tanlov) {
        case 1:
            printf("Natija: %d + %d = %d\n", a, b, a + b);
            break;
        case 2:
            printf("Natija: %d - %d = %d\n", a, b, a - b);
            break;
        case 3:
            printf("Natija: %d * %d = %d\n", a, b, a * b);
            break;
        case 4:
            if (b != 0) {
                printf("Natija: %d / %d = %.2f\n", a, b, (float)a/b);
            } else {
                printf("Nolga bo'lish mumkin emas!\n");
            }
            break;
        default:
            printf("Noto'g'ri tanlov!\n");
    }
    
    printf("\n");
    
    // Ternary operator
    printf("5. TERNARY OPERATOR MISOLI\n");
    int son;
    printf("Son kiriting: ");
    scanf("%d", &son);
    
    char* natija = (son % 2 == 0) ? "juft" : "toq";
    printf("%d - %s son\n", son, natija);
    
    // Maksimum topish
    printf("Maksimum: %d\n", (a > b) ? a : b);
    
    return 0;
}