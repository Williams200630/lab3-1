#include "Subtractor.h"
#include <algorithm>
#include <sstream>

// Вычисление разности
double Subtractor::calculate() const {
    if (count == 0) return 0.0;

    double result = operands[0];
    for (size_t i = 1; i < count; ++i) {
        result -= operands[i];
    }
    return result;
}

// Формирование строки выражения
std::string Subtractor::getExpression() const {
    if (count == 0) return "[Empty expression]";

    std::stringstream ss;
    // Формат вывода: Operands: 4 \n 5.6-(-2.1)-3.2-1.5 
    ss << "Operands: " << count << "\n" << formatOperand(operands[0]);
    for (size_t i = 1; i < count; ++i) {
        ss << "-" << formatOperand(operands[i]);
    }
    return ss.str();
}

// shuffle(): поменять местами 1-й и последний операнды и изменить их знак 
void Subtractor::shuffle() {
    if (count >= 2) {
        std::swap(operands[0], operands[count - 1]);
        operands[0] *= -1.0;
        operands[count - 1] *= -1.0;
    }
}

// shuffle(i, j): поменять местами i-й и j-й операнды и изменить их знак 
void Subtractor::shuffle(size_t i, size_t j) {
    if (i < count && j < count) {
        std::swap(operands[i], operands[j]);
        operands[i] *= -1.0;
        operands[j] *= -1.0;
    }
}