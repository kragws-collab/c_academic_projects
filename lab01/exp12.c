#include <math.h>
#include <stdio.h>

#define EPS 1e-9
//здесь присутсвтует изменение
#define ERR_ODZ "Нарушение ОДЗ!"
#define ERR_NOT_ENOUGH_ARGS "Недостаточно числовых аргументов!"
#define ERR_INVALID_NUMBER "Введено некорректное число!"
#define ERR_INVALID_RESULT "Получен некорректный результат!"
#define ERR_INVALID_EXPRESSION "Во время вычисления получилось невычислимое число!"

typedef enum {
  SUCCESS = 0,
  ERROR_NOT_ENOUGH_ARGS,
  ERROR_ODZ,
  ERROR_INVALID_NUMBER,
  ERROR_INVALID_RESULT,
  ERROR_INVALID_EXPRESSION
} error_code;

int main(void) {
  double x, y, z;
  char *msg = NULL;

  error_code error = SUCCESS;

  printf("Введите числа x, y, z: ");
  if (scanf("%lf %lf %lf", &x, &y, &z) != 3) {
    error = ERROR_NOT_ENOUGH_ARGS;
    msg = "";
  }

  if (error == SUCCESS &&
      (isfinite(x) == 0 || isfinite(y) == 0 || isfinite(z) == 0)) {
    error = ERROR_INVALID_NUMBER;
    msg = "";
  }

  if (error == SUCCESS &&
      (pow(x, 2.0) + sin(pow(y, 2.0)) < 0.0 ||
       sqrt(log(1.0 + sqrt(pow(x, 2.0) + sin(pow(y, 2.0))))) < 0.0 ||
       z + y < 0.0 ||
       x + y + z < 0.0 ||
       fabs(cos(sqrt(x + y + z))) < EPS)) {
    error = ERROR_ODZ;
    msg = "";
  }

  double e_cos_sqrt;
  if (error == SUCCESS) {
    e_cos_sqrt = exp(cos(sqrt(z + y)));
    if (isfinite(e_cos_sqrt) == 0) {
      error = ERROR_INVALID_EXPRESSION;
      msg = "Ошибка в вычислении экспоненты в степени cos(sqrt(z + y))!";
    }
  }

  double sin_sqrt;
  if (error == SUCCESS) {
    sin_sqrt = sqrt(pow(x, 2.0) + sin(pow(y, 2.0)));
    if (isfinite(sin_sqrt) == 0) {
      error = ERROR_INVALID_EXPRESSION;
      msg = "Ошибка в вычислении суммы синуса и x^2 под корнем!";
    }
  }

  double sqrt_ln_plus_sin;
  if (error == SUCCESS) {
    sqrt_ln_plus_sin = sqrt(log(1.0 + sin_sqrt));
    if (isfinite(sqrt_ln_plus_sin) == 0) {
      error = ERROR_INVALID_EXPRESSION;
      msg =
          "Ошибка в вычислении подкорневой суммы аргументов натурального "
          "логарифма: 1 + корень(x^2 + sin(y^2))!";
    }
  }

  double log_1_plus_e;
  if (error == SUCCESS) {
    log_1_plus_e = log(1.0 + exp(x + z));
    if (isfinite(log_1_plus_e) == 0) {
      error = ERROR_INVALID_EXPRESSION;
      msg =
          "Ошибка в вычислении подлогарифмической суммы 1 + экспонента в "
          "степени x + z!";
    }
  }

  double sin_atan_sqrt;
  if (error == SUCCESS) {
    sin_atan_sqrt = sin(atan(sqrt(pow(x, 2.0) + pow(y, 2.0))));
    if (isfinite(sin_atan_sqrt) == 0) {
      error = ERROR_INVALID_EXPRESSION;
      msg = "Ошибка в вычислении синуса с арктангенсом и суммы квадратов!";
    }
  }

  double cos_sqrt;
  if (error == SUCCESS) {
    cos_sqrt = cos(sqrt(x + y + z));
    if (isfinite(cos_sqrt) == 0) {
      error = ERROR_INVALID_EXPRESSION;
      msg = "Ошибка в вычислении косинуса с корнем от суммы x + y + z!";
    }
  }

  double e_plus_sqrt;
  if (error == SUCCESS) {
    e_plus_sqrt = exp(z) + sqrt(pow(y, 2.0) + pow(z, 2.0));
    if (isfinite(e_plus_sqrt) == 0) {
      error = ERROR_INVALID_EXPRESSION;
      msg = "Ошибка в вычислении e^z + гипотенуза!";
    }
  }

  double numerator;
  if (error == SUCCESS) {
    numerator = sqrt_ln_plus_sin + e_cos_sqrt;
    if (isfinite(numerator) == 0) {
      error = ERROR_INVALID_EXPRESSION;
      msg = "Ошибка в вычислении e^z + гипотенуза!";
    }
  }

  double denominator;
  if (error == SUCCESS) {
    denominator = log_1_plus_e / cos_sqrt + sin_atan_sqrt / e_plus_sqrt;
    if (fabs(denominator) < EPS) {
      error = ERROR_ODZ;
      msg = "Знаменатель в финальной формуле равен нулю!";
    } else if (isfinite(denominator) == 0) {
      error = ERROR_INVALID_NUMBER;
      msg = "Знаменатель в финальной формуле бессмыслен!";
    }
  }

  double res;
  if (error == SUCCESS) {
    res = numerator / denominator;
    if (isfinite(res) == 0) {
      error = ERROR_INVALID_RESULT;
      msg = "Результат inf или NaN!";
    }
  }

  const char *errmsg = NULL;
  switch (error) {
    case ERROR_NOT_ENOUGH_ARGS:
      errmsg = ERR_NOT_ENOUGH_ARGS;
      printf("\n");
      break;
    case ERROR_ODZ:
      errmsg = ERR_ODZ;
      break;
    case ERROR_INVALID_NUMBER:
      errmsg = ERR_INVALID_NUMBER;
      break;
    case ERROR_INVALID_RESULT:
      errmsg = ERR_INVALID_RESULT;
      break;
    case ERROR_INVALID_EXPRESSION:
      errmsg = ERR_INVALID_EXPRESSION;
      break;
      case SUCCESS:
  }
  if (error != SUCCESS) {
    fprintf(stderr, "%s %s\n", msg, errmsg);
  } else {
    printf("%lf\n", res);
  }

return (int)error;
}
