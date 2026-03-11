#pragma once 

#include "Strategy/interface/SortStrategy.h"

/**
 * @brief Sorts product by rating (best rated first)
 */
class SortByRating : public SortStrategy
{
public:
    void sort(std::vector<Product>& products) override;
};


