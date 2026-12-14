// Лабораторная работа № 1. Вариант 25.
// Тема: Потенциальная энергия (g = 9.81).
// Выполнил: Черников Евгений.
// Изменение внесено со второго компьютера (имитация синхронизации).
#include <iostream>
#include <clocale>
using namespace std;
const double G = 9.81;

// Потенциальная энергия: E = m * g * h
double potentialEnergy(double m, double h) {
    return m * G * h;
}

// Высота через энергию: h = E / (m * g)
double heightFromEnergy(double E, double m) {
    if (m == 0) {
        cout << "Ошибка: масса m не может быть равна 0!\n";
        return 0;
    }
    return E / (m * G);
}

// Масса через энергию и высоту: m = E / (g * h)
double massFromEnergy(double E, double h) {
    if (h == 0) {
        cout << "Ошибка: высота h не может быть равна 0!\n";
        return 0;
    }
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
            case 1:
                cout << "Введите массу m и высоту h: ";
                cin >> m >> h;
                cout << "Потенциальная энергия E = " << potentialEnergy(m, h) << " Дж\n";
                break;
            case 2:
                cout << "Введите энергию E и массу m: ";
                cin >> E >> m;
                cout << "Высота h = " << heightFromEnergy(E, m) << " м\n";
                break;
            case 3:
                cout << "Введите энергию E и высоту h: ";
                cin >> E >> h;
                cout << "Масса m = " << massFromEnergy(E, h) << " кг\n";
                break;
            case 0:
                cout << "Работа завершена.\n";
                break;
            default:
                cout << "Такого пункта нет.\n";
        }
    } while (choice != 0);

    return 0;
}