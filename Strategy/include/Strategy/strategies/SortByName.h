#pragma once 

#include "Strategy/interface/SortStrategy.h"

/**
 * @brief Sorts product by name (lexicographically A -> Z)
 */
class SortByName :public SortStrategy
{
public:
    void sort(std::vector<Product>& products) override;
};
