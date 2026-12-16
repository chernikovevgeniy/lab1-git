// Лабораторная работа № 1. Вариант 25.
// Тема: Потенциальная энергия (g = 9.81).
// Выполнил: Черников Евгений.
// Изменение внесено со второго компьютера (имитация синхронизации).
#include <iostream>
#include <clocale>
using namespace std;

const double G = 9.81;

// 1. Потенциальная энергия: E = m * g * h
double potentialEnergy(double& m, double& h) {
    do {
        cout << "Введите массу m (> 0) и высоту h (> 0): ";
        cin >> m >> h;
        if (m <= 0 || h <= 0) {
            cout << "Ошибка: масса и высота должны быть положительными!\n";
        }
    } while (m <= 0 || h <= 0);
    return m * G * h;
}

// 2. Высота через энергию: h = E / (m * g)
double heightFromEnergy(double& E, double& m) {
    do {
        cout << "Введите энергию E (> 0) и массу m (> 0): ";
        cin >> E >> m;
        if (E <= 0 || m <= 0) {
            cout << "Ошибка: энергия и масса должны быть положительными!\n";
        }
    } while (E <= 0 || m <= 0);
    return E / (m * G);
}

// 3. Масса через энергию и высоту: m = E / (g * h)
double massFromEnergy(double& E, double& h) {
    do {
        cout << "Введите энергию E (> 0) и высоту h (> 0): ";
        cin >> E >> h;
        if (E <= 0 || h <= 0) {
            cout << "Ошибка: энергия и высота должны быть положительными!\n";
        }
    } while (E <= 0 || h <= 0);
    return E / (G * h);
}

int main() {
    setlocale(LC_ALL, ".UTF8");
    int choice;
    double m, h, E;

    do {
        cout << "\n*** Калькулятор. Вариант 25 ***\n";
        cout << "1. Потенциальная энергия (E = m * g * h)\n";
        cout << "2. Высота через энергию (h = E / (m * g))\n";
        cout << "3. Масса через энергию (m = E / (g * h))\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                double res = potentialEnergy(m, h);
                cout << "Потенциальная энергия E = " << res << " Дж\n";
                break;
            }
            case 2: {
                double res = heightFromEnergy(E, m);
                cout << "Высота h = " << res << " м\n";
                break;
            }
            case 3: {
                double res = massFromEnergy(E, h);
                cout << "Масса m = " << res << " кг\n";
                break;
            }
            case 0:
                cout << "Работа завершена.\n";
                break;
            default:
                cout << "Такого пункта нет.\n";
        }
    } while (choice != 0);

    return 0;
}