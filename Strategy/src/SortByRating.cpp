#include "Strategy/strategies/SortByRating.h"

#include <algorithm>

void SortByRating::sort(std::vector<Product>& products){
    std::sort(products.begin(), products.end(),
    [](const Product& product1, const Product& product2) noexcept {
        return product1.rating > product2.rating; // descending
    });
}