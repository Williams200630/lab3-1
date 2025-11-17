#include "ExpressionEvaluator.h"
#include "CustomExpressionEvaluator.h"
#include "Subtractor.h"
#include "Multiplier.h"
#include "IShuffle.h"
#include <iostream>
#include <iomanip>
#include <fstream> 
#include <windows.h> 
#include <clocale>   

using namespace std;

void main()
{
    // Настройка кодировки (для корректного русского вывода)
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "Russian");

    // Установка точности вывода для вещественных чисел
    cout << fixed << setprecision(2);

    // Создать массив из трех указателей на абстрактный класс
    ExpressionEvaluator* evaluators[3];

    // --- 1. CustomExpressionEvaluator (6 операндов)
    evaluators[0] = new CustomExpressionEvaluator(6);
    double custom_ops[] = { 5, 16, 3, 10, 12, 2 };
    evaluators[0]->setOperands(custom_ops, 6);

    // --- 2. Subtractor (4 операнда)
    evaluators[1] = new Subtractor(4);
    double sub_ops[] = { 5.6, 2.1, 3.2, 1.5 };
    evaluators[1]->setOperands(sub_ops, 4);

    // --- 3. Multiplier (3 операнда)
    evaluators[2] = new Multiplier(3);
    evaluators[2]->setOperand(0, 1.5);
    evaluators[2]->setOperand(1, 8.0);
    evaluators[2]->setOperand(2, 2.5);

    // --- Демонстрация полиморфизма и логирования (Цикл 1)
    cout << "--- 1. Демонстрация полиморфизма и логирования ---\n" << endl;

    // Очистка лог-файла 
    std::ofstream log_file("Lab3.log", std::ios_base::trunc);
    log_file.close();

    for (size_t i = 0; i < 3; ++i)
    {
        // Вывод лога выражения в файл
        evaluators[i]->logToFile("Lab3.log");

        // Вывод лога выражения на консоль
        evaluators[i]->logToScreen();

        // Вычисление и отображение результата
        double result = evaluators[i]->calculate();
        cout << "Result = " << result << "\n" << endl;
    }

    // --- Освобождение памяти
    for (size_t i = 0; i < 3; ++i) {
        delete evaluators[i];
    }
    cout << "--- Память освобождена ---" << endl;
}