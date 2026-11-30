#include <stdio.h>
#include <stdlib.h>
#include <math.h>

/**
 * @brief Рассчитывает значение функции
 * @param x введенное значение
 * @param a константа
 * @return результат вычисления функции
 */
double getFunction(const double x, const double a);

/**
 * @brief Считывает значение с клавиатуры с проверкой ввода
 * @return считанное значение
 */
double getValue();

/**
 * @brief Проверяет область определения функции
 * @param x введенное значение
 * @param a константа
 */
void checkDomain(const double x, const double a);

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно
 */
int main(void)
{
    const double a = 1.5;

    printf("Введите значение x: ");

    double x = getValue();
    checkDomain(x, a);

    printf("Значение функции y = %.4lf\n",
           getFunction(x, a));

    return 0;
}

double getFunction(const double x, const double a)
{
    if (a * x < 1)
    {
        return a * x - log10(a * x);
    }
    else
    {
        return a * x + log10(a * x);
    }
}

double getValue()
{
    double value = 0;

    if (scanf("%lf", &value) != 1)
    {
        printf("Error\n");
        abort();
    }

    return value;
}

void checkDomain(const double x, const double a)
{
    if (a * x <= 0)
    {
        printf("Error: x does not belong to the domain\n");
        abort();
    }
}
