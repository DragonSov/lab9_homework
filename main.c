#include <stdio.h>
#include <locale.h>
#define _USE_MATH_DEFINES
#include <math.h>

int main(void)
{
    setlocale(LC_CTYPE, "RUS");

    int a, b;
    double phi1, phi2;
    char ch;

    printf("Введите символ заполнения фигуры: ");
    scanf(" %c", &ch);

    printf("Введите a (высота верхней части, целое > 0): ");
    scanf("%d", &a);

    printf("Введите b (высота нижней части, целое > 0): ");
    scanf("%d", &b);

    printf("Введите угол 1 (угол вершины верхней части, в градусах): ");
    scanf("%lf", &phi1);

    printf("Введите угол 2 (угол вершины нижней части, в градусах): ");
    scanf("%lf", &phi2);

    double k1 = tan((phi1 / 2.0) * M_PI / 180.0);
    double k2 = tan((phi2 / 2.0) * M_PI / 180.0);

    int max_width1 = 2 * (int)round((a - 1) * k1) + 1;
    int max_width2 = 2 * (int)round((b - 1) * k2) + 1;
    int max_width = (max_width1 > max_width2) ? max_width1 : max_width2;

    for (int y = 0; y < a; ++y) {
        int half = (int)round(y * k1);
        int width = 2 * half + 1;
        int spaces = (max_width - width) / 2;

        for (int i = 0; i < spaces; ++i)  putchar(' ');
        for (int i = 0; i < width; ++i)  putchar(ch);
        putchar('\n');
    }

    for (int y = 0; y < b; ++y) {
        int half = (int)round((b - 1 - y) * k2);
        int width = 2 * half + 1;
        int spaces = (max_width - width) / 2;

        for (int i = 0; i < spaces; ++i)  putchar(' ');
        for (int i = 0; i < width; ++i)  putchar(ch);
        putchar('\n');
    }

    return 0;
}
