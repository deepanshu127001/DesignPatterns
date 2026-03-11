#include "Strategy/strategies/SortByName.h"
#include <algorithm>

void SortByName::sort(std::vector<Product>& products){
    std::sort(products.begin(),products.end(),
            [](const Product& product1, const Product& product2){
                return product1.name < product2.name;
            });
};