#pragma once
#include "ExpressionEvaluator.h"

class Multiplier : public ExpressionEvaluator {
public:
    using ExpressionEvaluator::ExpressionEvaluator;

    double calculate() const override;
    std::string getExpression() const override;
};