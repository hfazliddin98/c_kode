#include <stdio.h>

int main() {
    // Butun sonlar uchun
    int yosh = 25;
    int son = -10;
    
    // Suzuvchi nuqtali sonlar uchun
    float narx = 12.5;
    double katta_son = 3.14159265359;
    
    // Belgilar uchun
    char harf = 'A';
    char belgi = '@';
    
    // Ma'lumotlarni chiqarish
    printf("Yosh: %d\n", yosh);
    printf("Son: %d\n", son);
    printf("Narx: %.2f so'm\n", narx);
    printf("Pi soni: %.10f\n", katta_son);
    printf("Harf: %c\n", harf);
    printf("Belgi: %c\n", belgi);
    
    // O'zgaruvchi o'lchami
    printf("\nO'zgaruvchilar hajmi:\n");
    printf("int: %zu bayt\n", sizeof(int));
    printf("float: %zu bayt\n", sizeof(float));
    printf("double: %zu bayt\n", sizeof(double));
    printf("char: %zu bayt\n", sizeof(char));
    
    return 0;
}

void familya(char ism[], char familiya[]) {
    printf("Ism: %s, Familiya: %s\n", ism, familiya);
}