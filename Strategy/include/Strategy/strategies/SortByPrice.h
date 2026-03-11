#pragma once 

#include "Strategy/interface/SortStrategy.h"

/**
 * @brief Sorts product by ascending price (cheapest first)
 */
class SortByPrice :public SortStrategy
{
public:
    void sort(std::vector<Product>& products) override;
};


