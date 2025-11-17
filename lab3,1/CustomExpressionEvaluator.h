#pragma once
#include "ExpressionEvaluator.h"
#include "IShuffle.h"

class CustomExpressionEvaluator : public ExpressionEvaluator, public IShuffle {
public:
    using ExpressionEvaluator::ExpressionEvaluator;

    double calculate() const override;
    std::string getExpression() const override;

    void shuffle() override;
    void shuffle(size_t i, size_t j) override;
};