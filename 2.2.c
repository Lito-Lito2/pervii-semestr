#include <math.h>
#include <stdio.h>
#include <stdlib.h>

/**
 * @brief Считывает число из консоли и проверяет совпадение типа
 *
 * @return считанное значение
 */
double ReadValue();

/**
 * @brief считает функцию
 *
 * @param a - константа
 * @param x - вводимое пользователем число
 * @return результат вычислений функции
 */
double CountingFunction(const double a, const double x);

/**
 * @brief точка входа в программу
 *
 * @return возвращает 0 при успешном выполнении программы
 */
int main()
{
    const double a = 2.5;

    printf("введите x: ");
    double x = ReadValue();

    printf("y = %.3f\n", CountingFunction(a, x));

    return 0;
}

double ReadValue()
{
    double x = 0;
    if (scanf("%lf", &x) != 1)
    {
        printf("Ошибка: неверный ввод");
        exit(1);
    }

    return x;
}

double CountingFunction(const double a, const double x)
{
    if (x > a)
    {
        return x * sin(x) * sin(x);
    }

    return x * cos(x) * cos(x);
}
