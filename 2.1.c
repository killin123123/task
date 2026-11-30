#include <stdio.h>
#include <stdlib.h>

/**
 * @brief Перечислимый тип для выбора действия
 */
enum Choice
{
    DAY = 1,
    MONTH = 2
};

/**
 * @brief Считывает значение с клавиатуры с проверкой ввода
 * @return считанное значение
 */
int getValue();

/**
 * @brief Проверяет правильность введенного значения
 * @param value значение переменной
 * @param max максимальное допустимое значение
 */
void checkValue(const int value, const int max);

/**
 * @brief Выводит название дня недели
 * @param day номер дня недели
 */
void printDay(const int day);

/**
 * @brief Выводит название месяца
 * @param month номер месяца
 */
void printMonth(const int month);

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно
 */
int main(void)
{
    printf("Выберите, что вывести:\n");
    printf("1 - День недели\n");
    printf("2 - Месяц\n");
    printf("Ваш выбор: ");

    enum Choice choice = getValue();
    checkValue(choice, 2);

    if (choice == DAY)
    {
        printf("Введите номер дня недели (1-7): ");
        int day = getValue();
        checkValue(day, 7);
        printDay(day);
    }
    else if (choice == MONTH)
    {
        printf("Введите номер месяца (1-12): ");
        int month = getValue();
        checkValue(month, 12);
        printMonth(month);
    }

    return 0;
}

int getValue()
{
    int value = 0;

    if (scanf("%d", &value) != 1)
    {
        printf("Error\n");
        abort();
    }

    return value;
}

void checkValue(const int value, const int max)
{
    if (value < 1 || value > max)
    {
        printf("Error: неправильное значение\n");
        abort();
    }
}

void printDay(const int day)
{
    switch (day)
    {
        case 1:
            printf("Понедельник\n");
            break;

        case 2:
            printf("Вторник\n");
            break;

        case 3:
            printf("Среда\n");
            break;

        case 4:
            printf("Четверг\n");
            break;

        case 5:
            printf("Пятница\n");
            break;

        case 6:
            printf("Суббота\n");
            break;

        case 7:
            printf("Воскресенье\n");
            break;
    }
}

void printMonth(const int month)
{
    switch (month)
    {
        case 1:
            printf("Январь\n");
            break;

        case 2:
            printf("Февраль\n");
            break;

        case 3:
            printf("Март\n");
            break;

        case 4:
            printf("Апрель\n");
            break;

        case 5:
            printf("Май\n");
            break;

        case 6:
            printf("Июнь\n");
            break;

        case 7:
            printf("Июль\n");
            break;

        case 8:
            printf("Август\n");
            break;

        case 9:
            printf("Сентябрь\n");
            break;

        case 10:
            printf("Октябрь\n");
            break;

        case 11:
            printf("Ноябрь\n");
            break;

        case 12:
            printf("Декабрь\n");
            break;
    }
}
