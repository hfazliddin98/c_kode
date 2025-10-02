#include <stdio.h>

int main() {
    printf("=== SIKLLAR DARSI ===\n\n");
    
    // 1. FOR sikli
    printf("1. FOR SIKLI\n");
    printf("1 dan 10 gacha sonlar:\n");
    
    for (int i = 1; i <= 10; i++) {
        printf("%d ", i);
    }
    printf("\n\n");
    
    // Juft sonlar
    printf("2 dan 20 gacha juft sonlar:\n");
    for (int i = 2; i <= 20; i += 2) {
        printf("%d ", i);
    }
    printf("\n\n");
    
    // 2. WHILE sikli
    printf("2. WHILE SIKLI\n");
    printf("10 dan 1 gacha teskari sanash:\n");
    
    int sanoq = 10;
    while (sanoq >= 1) {
        printf("%d ", sanoq);
        sanoq--;
    }
    printf("\n\n");
    
    // Son topish o'yini
    printf("3. SON TOPISH O'YINI (1-10 oralig'ida)\n");
    int maxsad = 7;  // Yashirin son
    int taxmin;
    int urinishlar = 0;
    
    printf("1 dan 10 gacha son o'yladim. Toping!\n");
    
    while (1) {  // Cheksiz sikl
        printf("Taxminingiz: ");
        scanf("%d", &taxmin);
        urinishlar++;
        
        if (taxmin == maxsad) {
            printf("To'g'ri! %d urinishda topdingiz!\n", urinishlar);
            break;  // Sikldan chiqish
        } else if (taxmin < maxsad) {
            printf("Kattaroq son o'ylang!\n");
        } else {
            printf("Kichikroq son o'ylang!\n");
        }
        
        if (urinishlar >= 5) {
            printf("Juda ko'p urindingiz! Javob: %d\n", maxsad);
            break;
        }
    }
    printf("\n");
    
    // 4. DO-WHILE sikli
    printf("4. DO-WHILE SIKLI\n");
    printf("Menyu tizimi:\n");
    
    int tanlov;
    do {
        printf("\n--- MENYU ---\n");
        printf("1. Salom deyish\n");
        printf("2. Vaqtni ko'rsatish\n");
        printf("3. Hisoblash\n");
        printf("0. Chiqish\n");
        printf("Tanlovingiz: ");
        scanf("%d", &tanlov);
        
        switch (tanlov) {
            case 1:
                printf("Salom, do'stim!\n");
                break;
            case 2:
                printf("Hozir C dasturlash darsi vaqti!\n");
                break;
            case 3: {
                int a, b;
                printf("Ikki son kiriting: ");
                scanf("%d %d", &a, &b);
                printf("Yig'indi: %d\n", a + b);
                break;
            }
            case 0:
                printf("Dastur tugadi. Xayr!\n");
                break;
            default:
                printf("Noto'g'ri tanlov!\n");
        }
    } while (tanlov != 0);
    
    printf("\n");
    
    // 5. Ichki sikllar (nested loops)
    printf("5. ICHKI SIKLLAR - Ko'paytirish jadvali\n");
    
    for (int i = 1; i <= 5; i++) {
        for (int j = 1; j <= 5; j++) {
            printf("%2d ", i * j);
        }
        printf("\n");
    }
    
    printf("\n");
    
    // 6. Yulduzchalar bilan shakl
    printf("6. YULDUZLAR BILAN UCHBURCHAK\n");
    
    int qatorlar = 5;
    for (int i = 1; i <= qatorlar; i++) {
        // Bo'sh joylar
        for (int j = i; j < qatorlar; j++) {
            printf(" ");
        }
        // Yulduzchalar
        for (int k = 1; k <= (2 * i - 1); k++) {
            printf("*");
        }
        printf("\n");
    }
    
    printf("\n");
    
    // 7. Continue va break
    printf("7. CONTINUE VA BREAK\n");
    printf("1 dan 10 gacha, 5 dan tashqari:\n");
    
    for (int i = 1; i <= 10; i++) {
        if (i == 5) {
            continue;  // 5 ni o'tkazib yuborish
        }
        printf("%d ", i);
    }
    printf("\n");
    
    printf("1 dan boshlab, 7 ga yetganda to'xtash:\n");
    for (int i = 1; i <= 10; i++) {
        if (i == 7) {
            break;  // 7 da to'xtash
        }
        printf("%d ", i);
    }
    printf("\n");
    
    return 0;
}