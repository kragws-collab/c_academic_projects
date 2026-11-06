#include <stdio.h>
//замена цифра A на цифру B
int main(void) {
    int number;
    printf("Введите число: ");
    scanf("%d", &number);
    
    int a, b;
    printf("Введите числа A и B: ");
    scanf("%d %d", &a, &b);
    
    int result = 0;
    int multiplier = 1;
    int temp = number;  // Сохраняем оригинальное число!
    
    // Обрабатываем число поразрядно справа налево
    while (temp > 0) {
        int digit = temp % 10;  // Извлекаем последнюю цифру
        
        // Если цифра равна A, заменяем на B
        if (digit == a) {
            digit = b;
        }
        
        // Добавляем цифру к результату
        result += digit * multiplier;
        
        // Переходим к следующему разряду
        temp /= 10;
        multiplier *= 10;
    }
    
    printf("%d\n", result);
    return 0;
}