#include "Strategy/strategies/SortByPrice.h"
#include <algorithm>

void SortByPrice::sort(std::vector<Product>& products){
    std::sort(products.begin(),products.end(),
            [](const Product& product1, const Product& product2)noexcept{
                return product1.price<product2.price;
            });
};