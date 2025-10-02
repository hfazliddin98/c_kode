#include <stdio.h>

int main() {
    // O'zgaruvchilarni e'lon qilish
    char ism[50];
    int yosh;
    float boy;
    char jinsi;
    
    // Foydalanuvchidan ma'lumot so'rash
    printf("Ismingizni kiriting: ");
    scanf("%s", ism);
    
    printf("Yoshingizni kiriting: ");
    scanf("%d", &yosh);
    
    printf("Bo'yingizni kiriting (metrda): ");
    scanf("%f", &boy);
    
    printf("Jinsingizni kiriting (E/A): ");
    scanf(" %c", &jinsi);  // Bo'sh joy e'tiborga oling!
    
    // Ma'lumotlarni chiqarish
    printf("\n--- Sizning ma'lumotlaringiz ---\n");
    printf("Ism: %s\n", ism);
    printf("Yosh: %d yosh\n", yosh);
    printf("Bo'y: %.2f metr\n", boy);
    printf("Jinsi: %c\n", jinsi);
    
    // Qo'shimcha hisoblashlar
    printf("\n--- Qo'shimcha ma'lumotlar ---\n");
    printf("10 yildan keyin yoshingiz: %d\n", yosh + 10);
    printf("Bo'yingiz santimetrda: %.0f sm\n", boy * 100);
    
    return 0;
}