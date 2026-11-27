#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <locale.h>
#ifdef _WIN32
#include <windows.h>
#endif
// 1. Расчет площади описанного четырехугольника
float area_quadrilateral(float a, float b, float c, float d, float r) {
    float p = (a + b + c + d) / 2.0f;
    return p * r;
}
// 2. Вывод определения фигуры
void print_definition() {
    printf("\nОпределение: Описанный четырехугольник - это четырехугольник, все стороны которого касаются одной окружности радиуса r.\n");
}
// 3. Рисование контура фигуры заданным символом
void draw_quadrilateral(int height, char symbol) {
    if (height < 3) height = 3;
    int top_width = height;
    printf("\nКонтур четырехугольника:\n");
    for (int i = 0; i < height; i++) {
        for (int s = 0; s < height - i - 1; s++) {
            printf(" ");
        }

        int width = top_width + 2 * i;
        for (int j = 0; j < width; j++) {
            if (i == 0 || i == height - 1 || j == 0 || j == width - 1) {
                printf("%c", symbol);
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }
}
// 4. Возврат основного параметра (радиус r)
float get_radius(float r) {
    return r;
}
// 5. Сравнение двух фигур по площади
float compare_quadrilaterals(float s1, float s2) {
    return s1 - s2;
}
int main() {
    setlocale(LC_ALL, "Russian");
#ifdef _WIN32
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
#endif
    float a, b, c, d, r;
    int choice;
    char symbol;
    printf("Введите 4 стороны четырехугольника (a b c d): ");
    scanf("%f %f %f %f", &a, &b, &c, &d);
    printf("Введите радиус вписанной окружности (r): ");
    scanf("%f", &r);
    printf("Введите символ для рисования контура (например, *): ");
    scanf(" %c", &symbol);
    do {
        printf("\n=== МЕНЮ ===\n");
        printf("1) Рассчитать площадь\n");
        printf("2) Вывести определение фигуры\n");
        printf("3) Нарисовать контур фигуры\n");
        printf("4) Вывести радиус (r)\n");
        printf("5) Сравнить два четырехугольника по площади\n");
        printf("0) Выход\n");
        printf("Выберите пункт меню: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Площадь S = %.2f\n", area_quadrilateral(a, b, c, d, r));
                break;
            case 2:
                print_definition();
                break;
            case 3:
                draw_quadrilateral((int)roundf(r * 2), symbol);
                break;
            case 4:
                printf("Радиус вписанной окружности r = %.2f\n", get_radius(r));
                break;

            case 5: {
                float a2, b2, c2, d2, r2;
                printf("Введите 4 стороны второго четырехугольника (a2 b2 c2 d2): ");
                scanf("%f %f %f %f", &a2, &b2, &c2, &d2);
                printf("Введите радиус второго четырехугольника (r2): ");
                scanf("%f", &r2);

                float s1 = area_quadrilateral(a, b, c, d, r);
                float s2 = area_quadrilateral(a2, b2, c2, d2, r2);
                float diff = compare_quadrilaterals(s1, s2);
                printf("Площадь 1 = %.2f, Площадь 2 = %.2f\n", s1, s2);
                if (diff > 0)
                    printf("Первый больше второго на %.2f\n", diff);
                else if (diff < 0)
                    printf("Второй больше первого на %.2f\n", -diff);
                else
                    printf("Площади равны.\n");
                break;
            }
            case 0:
                printf("Выход из программы.\n");
                break;
            default:
                printf("Неверный пункт меню!\n");
        }
    } while (choice != 0);
    return 0;
}
