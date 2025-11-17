#pragma once
#include <cstddef> // size_t

class IShuffle {
public:
    virtual ~IShuffle() = default;
    virtual void shuffle() = 0;
    virtual void shuffle(size_t i, size_t j) = 0;
};