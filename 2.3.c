#include <stdio.h>
#include <stdlib.h>

/**
 * @brief Считывает значение с клавиатуры с проверкой ввода
 * @return считанное значение
 */
double getValue();

/**
 * @brief Проверяет, является ли хотя бы одна сумма
 * двух чисел положительной
 * @param a первое число
 * @param b второе число
 * @param c третье число
 * @return 1, если хотя бы одна сумма положительная,
 * 0 в противном случае
 */
int checkSum(const double a, const double b, const double c);

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно
 */
int main(void)
{
    printf("Введите три числа:\n");

    double a = getValue();
    double b = getValue();
    double c = getValue();

    if (checkSum(a, b, c))
    {
        printf("Сумма каких-либо двух чисел положительная\n");
    }
    else
    {
        printf("Сумма каких-либо двух чисел не является положительной\n");
    }

    return 0;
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

int checkSum(const double a, const double b, const double c)
{
    if ((a + b > 0) || (a + c > 0) || (b + c > 0))
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
