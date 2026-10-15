#include <stdio.h>
#include <stdlib.h>
#include <limits.h>
#define ERR_NOT_ENOUGH_ARGS "Число не было введено."
#define ERR_OVERFLOW "Переполнение."

typedef enum {
    SUCCESS = 0,
    ERROR_NOT_ENOUGH_ARGS = 1,
    ERROR_OVERFLOW = 2
} error_code;

error_code main(void) {
    long long inp_number; // создаем переменную
    int abs_inp_number;   //  создаем переменную, хранящую модуль входного числа
    int mult = 1;         // объявляем переменную для хранения результата произведения
    error_code error = SUCCESS;
   
    if (scanf("%lld", &inp_number) != 1) // если число не было введено
        error = ERROR_NOT_ENOUGH_ARGS;

    if (error == SUCCESS && (inp_number > INT_MAX || inp_number < INT_MIN)){ 
        error = ERROR_OVERFLOW;
    } else { 
        abs_inp_number = abs(inp_number);
    }

    if (error == SUCCESS && abs_inp_number != 0) { // если все хорошо, запускаем цикл
        while (abs_inp_number > 0) {
            if (abs_inp_number % 10 == 0) { // если цифра числа 0, ничего не делаем и пропускаем эту цифру
                mult *= 1;
            }
            else {
                mult *= abs_inp_number % 10; // если цифра не нулевая, умножаем mult на эту цифру
            }
            abs_inp_number /= 10; // меняем число
        }
    } else if (error == SUCCESS && abs_inp_number == 0) mult = 0;

    const char *errmsg = NULL; 
    switch (error) { // запускаем switch - case 
        case ERROR_NOT_ENOUGH_ARGS:
            errmsg = ERR_NOT_ENOUGH_ARGS;
            break;
        case ERROR_OVERFLOW:
            errmsg = ERR_OVERFLOW;
            break;
        case SUCCESS:
            break;
    }
    if (error != SUCCESS) { // если ошибка, выводим сообщение о ней в отдельный поток
        fprintf(stderr, "%s\n", errmsg);
    } else printf("%d\n", mult); // или же выводим результат

    return error; // корректно завершаем программу
}