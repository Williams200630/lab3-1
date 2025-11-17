#include "ExpressionEvaluator.h"
#include <fstream>
#include <sstream>
#include <iomanip>
#include <cmath>
#include <algorithm>
#include <iostream>

// Конструкторы
ExpressionEvaluator::ExpressionEvaluator(size_t n) : count(n), operands(new double[n]()) {}
ExpressionEvaluator::ExpressionEvaluator() : count(20), operands(new double[20]()) {}

// Деструктор
ExpressionEvaluator::~ExpressionEvaluator() {
    delete[] operands;
}

// Установка одного операнда
void ExpressionEvaluator::setOperand(size_t pos, double value) {
    if (pos < count) {
        operands[pos] = value;
    }
    else {
        std::cerr << "Error: Position " << pos << " is out of bounds (size " << count << ")." << std::endl;
    }
}

// Установка группы операндов
void ExpressionEvaluator::setOperands(const double ops[], size_t n) {
    size_t copy_count = std::min(n, count);
    for (size_t i = 0; i < copy_count; ++i) {
        operands[i] = ops[i];
    }
}

// Форматирование операнда (обязательные скобки для отрицательных)
std::string ExpressionEvaluator::formatOperand(double value) const {
    std::stringstream ss;
    ss << std::fixed << std::setprecision(2);

    // Если число целое, выводим без дробной части
    if (std::fmod(value, 1.0) == 0.0) {
        ss << static_cast<int>(value);
    }
    else {
        ss << value;
    }

    // Добавление скобок для отрицательных чисел
    if (value < 0.0) {
        return "(" + ss.str() + ")";
    }
    return ss.str();
}

// Вывод на консоль (реализация ILoggable)
void ExpressionEvaluator::logToScreen() const {
    std::cout << getExpression() << std::endl;
}

// Запись в файл (реализация ILoggable, режим дозаписи ios::app)
void ExpressionEvaluator::logToFile(const std::string& filename) const {
    std::ofstream log(filename, std::ios_base::app | std::ios_base::out);
    if (log.is_open()) {
        log << getExpression() << std::endl;
        log.close();
    }
    else {
        std::cerr << "Error: Unable to open file " << filename << std::endl;
    }
}