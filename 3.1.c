#include <stdio.h>
#include <stdlib.h>
#include <math.h>

/**
 * @brief считывает число с клавиатуры и проверяет корректность ввода
 * @param message - приглашение для ввода
 * @return число, введённое пользователем
 */
double getNumber(const char *message);

/**
 * @brief вычисляет значение функции y = 3x - 4ln(x) - 5
 * @param x - аргумент (должен быть больше 0)
 * @return значение функции
 */
double calculateY(const double x);

/**
 * @brief проверяет параметры: шаг больше 0, начало не больше конца
 * @param xStart - начало отрезка
 * @param xEnd - конец отрезка
 * @param xStep - шаг
 */
void checkParameters(const double xStart, const double xEnd, const double xStep);

/**
 * @brief выводит таблицу значений функции на отрезке с заданным шагом
 * @param xStart - начало отрезка
 * @param xEnd - конец отрезка
 * @param xStep - шаг
 */
void tabulate(const double xStart, const double xEnd, const double xStep);

/**
 * @brief точка входа в программу
 * @return 0, если программа выполнена корректно
 */
int main()
{
    const double xStart = getNumber("Enter start: ");
    const double xEnd = getNumber("Enter end: ");
    const double xStep = getNumber("Enter step: ");

    tabulate(xStart, xEnd, xStep);

    return 0;
}

double getNumber(const char *message)
{
    printf("%s", message);
    double number = 0.0;

    if (scanf("%lf", &number) != 1)
    {
        printf("Error: input is not a number\n");
        exit(1);
    }

    return number;
}

double calculateY(const double x)
{
    return 3 * x - 4 * log(x) - 5;
}

void checkParameters(const double xStart, const double xEnd, const double xStep)
{
    if (xStep <= 0)
    {
        printf("Error: step must be positive\n");
        exit(1);
    }

    if (xStart > xEnd)
    {
        printf("Error: start must not be greater than end\n");
        exit(1);
    }
}

void tabulate(const double xStart, const double xEnd, const double xStep)
{
    checkParameters(xStart, xEnd, xStep);

    for (double x = xStart; x <= xEnd; x += xStep)
    {
        if (x <= 0)
        {
            printf("x = %.3f  y is not defined\n", x);
        }
        else
        {
            printf("x = %.3f  y = %.4f\n", x, calculateY(x));
        }
    }
}