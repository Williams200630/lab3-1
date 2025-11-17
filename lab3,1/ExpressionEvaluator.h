#pragma once
#include "ILoggable.h"
#include <iostream>
#include <string>

class ExpressionEvaluator : public ILoggable {
protected:
    double* operands;
    size_t count;

    std::string formatOperand(double value) const;
    virtual std::string getExpression() const = 0;

public:
    ExpressionEvaluator(size_t n);
    ExpressionEvaluator();
    virtual ~ExpressionEvaluator();

    virtual double calculate() const = 0;

    void setOperand(size_t pos, double value);
    void setOperands(const double ops[], size_t n);

    void logToScreen() const override;
    void logToFile(const std::string& filename) const override;
};
