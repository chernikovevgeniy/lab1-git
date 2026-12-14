// Лабораторная работа № 1. Вариант 26.
// Тема: Механическая работа и мощность.
// Выполнил: Черников Евгений.
// Изменение внесено со второго компьютера (имитация синхронизации).
#include <iostream>
using namespace std;

// ==== Расчётные функции варианта ====

// 1. Механическая работа: A = F * s
double calculateWork(double F, double s) {
    return F * s;
}

// 2. Мощность: N = A / t
double calculatePower(double A, double t) {
    if (t == 0) {
        cout << "Ошибка: время t не может быть равно 0!\n";
        return 0;
    }
    return A / t;
}

// 3. Работа через мощность и время: A = N * t
double calculateWorkFromPower(double N, double t) {
    return N * t;
}

// ==== Главная функция: меню ====
int main() {
    int choice;
    double F, s, A, t, N;

    do {
        cout << "\n*** Калькулятор. Вариант 26 ***\n";
        cout << "1. Работа (A = F * s)\n";
        cout << "2. Мощность (N = A / t)\n";
        cout << "3. Работа через мощность (A = N * t)\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Введите силу F и расстояние s: ";
                cin >> F >> s;
                cout << "Работа A = " << calculateWork(F, s) << " Дж\n";
                break;
            case 2:
                cout << "Введите работу A и время t: ";
                cin >> A >> t;
                cout << "Мощность N = " << calculatePower(A, t) << " Вт\n";
                break;
            case 3:
                cout << "Введите мощность N и время t: ";
                cin >> N >> t;
                cout << "Работа через мощность A = " << calculateWorkFromPower(N, t) << " Дж (расчет по N*t)\n";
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