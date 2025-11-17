#include "CustomExpressionEvaluator.h"
#include <sstream>
#include <algorithm> // Для std::swap

// Вычисление CustomExpression (Вариант 1): x1 + x2/2 + x3/3 + x4/4 + ... 
double CustomExpressionEvaluator::calculate() const {
    if (count == 0) return 0.0;

    double result = 0.0;
    for (size_t i = 0; i < count; ++i) {
        // Операнд x_i+1 делится на (i+1)
        result += operands[i] / (i + 1.0);
    }
    return result;
}

// Формирование строки выражения
std::string CustomExpressionEvaluator::getExpression() const {
    if (count == 0) return "[Empty expression]";

    std::stringstream ss;
    // x1 + x2/2 + x3/3 + ...
    for (size_t i = 0; i < count; ++i) {
        if (i > 0) {
            ss << " + ";
        }

        if (i == 0) {
            ss << formatOperand(operands[i]);
        }
        else {
            ss << formatOperand(operands[i]) << "/" << (i + 1);
        }
    }

    // Формат вывода: ... <Total N>
    return ss.str() + " <Total " + std::to_string(count) + ">";
}

// shuffle(): поменять местами 1-й и последний операнды и изменить их знак 
void CustomExpressionEvaluator::shuffle() {
    if (count >= 2) {
        std::swap(operands[0], operands[count - 1]);
        operands[0] *= -1.0;
        operands[count - 1] *= -1.0;
    }
}

// shuffle(i, j): поменять местами i-й и j-й операнды и изменить их знак 
void CustomExpressionEvaluator::shuffle(size_t i, size_t j) {
    if (i < count && j < count) {
        std::swap(operands[i], operands[j]);
        operands[i] *= -1.0;
        operands[j] *= -1.0;
    }
}