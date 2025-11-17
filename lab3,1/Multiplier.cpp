#include "Multiplier.h"
#include <sstream>

// Вычисление произведения
double Multiplier::calculate() const {
    if (count == 0) return 0.0;

    double result = 1.0;
    for (size_t i = 0; i < count; ++i) {
        result *= operands[i];
    }
    return result;
}

// Формирование строки выражения
std::string Multiplier::getExpression() const {
    if (count == 0) return "[Empty expression]";

    std::stringstream ss;
    ss << formatOperand(operands[0]);
    for (size_t i = 1; i < count; ++i) {
        ss << " * " << formatOperand(operands[i]);
    }
    return "Expression [" + std::to_string(count) + "] " + ss.str();
}