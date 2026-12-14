// Лабораторная работа № 1. Вариант 3.
// Выполнила: Агафонова А. А.

#include <iostream>
#include <cmath>

using namespace std;

const double PI = 3.14159265358979;

// === Расчётные функции варианта ===

// Площадь круга радиуса r
double circleArea(double r) {
    return PI * r * r;
}

// Длина окружности радиуса r
double circleCircumference(double r) {
    return 2 * PI * r;
}

// === Главная функция: меню ===
int main() {
    int choice;
    double r;

    do {
        cout << "\n*** Калькулятор. Вариант 3: Круг ***\n";
        experiment-b
        cout << "1. Площадь круга (S)\n";
        cout << "2. Длина окружности (L)\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Введите радиус круга r (в единицах длины): ";
                cin >> r;
                if (r < 0) {
                    cout << "Ошибка: радиус не может быть отрицательным.\n";
                } else {
                    cout << "Площадь круга S = " << circleArea(r) << " кв. ед.\n";
                }
                break;
            case 2:
                cout << "Введите радиус круга r (в единицах длины): ";
                cin >> r;
                if (r < 0) {
                    cout << "Ошибка: радиус не может быть отрицательным.\n";
                } else {
                    cout << "Длина окружности L = " << circleCircumference(r) << " ед.\n";
                }
                break;
            case 0:
                cout << "Работа завершена.\n";
                break;
            default:
                cout << "Такого пункта нет.\n";
        }
    } while (choice != 0);
    // Обновление с другого компьютера

    return 0;
}
