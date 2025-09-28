#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "RUS");
    float U, R, I;
    
    puts("Вариант 12");
    puts("Закон Ома: I = U / R");
    printf("\n");
    
    puts("Введите напряжение U (В):");
    scanf("%f", &U);
    
    puts("Введите сопротивление R (Ом):");
    scanf("%f", &R);
    
    I = U / R;
    
    // Вывод результата
    printf("\n");
    puts("Результат расчета:");
    printf("Напряжение U = %.2f В\n", U);
    printf("Сопротивление R = %.2f Ом\n", R);
    printf("Сила тока I = U / R = %.2f / %.2f = %.2f А\n", 
           U, R, I);
    
    getchar();
    return 0;
}