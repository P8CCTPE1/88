#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>
#include <windows.h>
#include <math.h>

// 1. Функция для вычисления площади пентагона по стороне a
// Формула площади правильного пятиугольника: (1/4) * sqrt(5 * (5 + 2 * sqrt(5))) * a^2
float area_pentagon(float a) {
    return 0.25f * sqrtf(5.0f * (5.0f + 2.0f * sqrtf(5.0f))) * (a * a);
}

// 2. Функция для вывода определения фигуры
void print_definition() {
    printf("\n--- Определение фигуры ---\n");
    printf("Пентагон (правильный пятиугольник) — это геометрическая фигура,\n");
    printf("которая состоит из пяти равных сторон и пяти равных углов (по 108 градусов).\n");
    printf("Вокруг правильного пятиугольника можно описать окружность, и в него можно вписать окружность.\n");
    printf("--------------------------\n\n");
}

// 3. Функция для отрисовки фигуры (из предыдущего задания)
void draw_pentagon(int R, char symbol) {
    if (R < 3) {
        printf("Слишком маленький размер, фигура сломается. Введите R >= 3.\n");
        return;
    }

    printf("\nВаш пентагон (R = %d):\n\n", R);

    // Верхушка пентагона
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < R - i - 1; j++) printf(" ");
        for (int j = 0; j < 2 * i + 1; j++) {
            if (j == 0 || j == 2 * i) printf("%c", symbol);
            else printf(" ");
        }
        printf("\n");
    }

    // Средняя часть и основание
    int width = 4 * R - 1;
    for (int i = 0; i < R; i++) {
        for (int j = 0; j < width; j++) {
            if (i == R - 1) {
                printf("%c", symbol); // Нижнее основание
            }
            else if (j == i || j == width - i - 1) {
                printf("%c", symbol); // Боковые грани
            }
            else {
                printf(" ");
            }
        }
        printf("\n");
    }
    printf("\n");
}

int main() {
    // Настройка кодировки
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "Russian");

    int choice;

    do {
        printf("\n=== МЕНЮ ===");
        printf("\n1) Рассчитать площадь");
        printf("\n2) Вывести определение фигуры");
        printf("\n3) Нарисовать фигуру");
        printf("\n0) Выход");
        printf("\nВыберите операцию: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1: {
            float a;
            printf("Введите длину стороны пентагона (a): ");
            scanf("%f", &a);
            if (a <= 0) {
                printf("Ошибка: сторона должна быть больше нуля.\n");
            }
            else {
                float area = area_pentagon(a);
                printf("Площадь пентагона: %.4f\n", area);
            }
            break;
        }
        case 2:
            print_definition();
            break;
        case 3: {
            int R;
            char symbol;
            printf("Введите символ для контура (например, *): ");
            scanf(" %c", &symbol);
            printf("Введите размер (R): ");
            scanf("%d", &R);
            draw_pentagon(R, symbol);
            break;
        }
        case 0:
            printf("Выход из программы...\n");
            break;
        default:
            printf("Неверный выбор! Попробуйте снова.\n");
        }
    } while (choice != 0);

    return 0;
}
