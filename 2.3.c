#define _USE_MATH_DEFINES
#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <float.h>

/**
* @brief считывает с клавиатуры значение с плавающей точкой
* @return считанное значение
*/
double getDouble();

/**
* @brief проверяет, лежат ли три точки на одной прямой, и если нет, считает угол B
* @param x1, y1 - координаты точки A
* @param x2, y2 - координаты точки B
* @param x3, y3 - координаты точки C
*/
void processPoints(const double x1, const double y1,
                   const double x2, const double y2,
                   const double x3, const double y3);

/**
* @brief точка входа в программу
* @return 0, если программа выполнена корректно, иначе не 0
*/
int main()
{
    printf("Введите x1: ");
    double x1 = getDouble();

    printf("Введите y1: ");
    double y1 = getDouble();

    printf("Введите x2: ");
    double x2 = getDouble();

    printf("Введите y2: ");
    double y2 = getDouble();

    printf("Введите x3: ");
    double x3 = getDouble();

    printf("Введите y3: ");
    double y3 = getDouble();

    processPoints(x1, y1, x2, y2, x3, y3);

    return 0;
}

double getDouble()
{
    double value = 0.0;
    if (scanf("%lf", &value) != 1)
    {
        printf("Ошибка");
        exit(1);
    }

    return value;
}

void processPoints(const double x1, const double y1,
                   const double x2, const double y2,
                   const double x3, const double y3)
{
    double s = (x2 - x1) * (y3 - y1) - (y2 - y1) * (x3 - x1);

    if (fabs(s) <= DBL_EPSILON)
    {
        printf("Точки лежат на одной прямой\n");
    }
    else
    {
        double ab = sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
        double bc = sqrt(pow(x3 - x2, 2) + pow(y3 - y2, 2));
        double ac = sqrt(pow(x3 - x1, 2) + pow(y3 - y1, 2));

        double angle = acos((ab * ab + bc * bc - ac * ac) / (2 * ab * bc));

        printf("Точки не лежат на одной прямой\n");
        printf("Угол B = %lf градусов\n", angle * 180 / M_PI);
    }
}
