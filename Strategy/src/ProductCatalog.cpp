#include "Strategy/catalog/ProductCatalog.h"
#include <iostream>
#include <iomanip>
#include <cassert>

ProductCatalog::ProductCatalog(std::unique_ptr<SortStrategy> strategy) noexcept
    : strategy_(std::move(strategy))
    {
        assert(strategy_ && "Strategy must not be null");
    }

void ProductCatalog::setStrategy(std::unique_ptr<SortStrategy> strategy) noexcept {
    assert(strategy && "Strategy must not be null ");
    strategy_ = std::move(strategy);//old strategy deleted automatically
}

void ProductCatalog::display(std::vector<Product> products) const
{
    strategy_ ->sort(products);//sort the local copy

    std::cout << std::left
              << std::setw(14) << "Name"
              << std::setw(12) << "Price (USD)"
              << std::setw(8)  << "Rating"
              << '\n'
              << std::string(34, '-') << '\n';
     for (const auto& [name, price, rating] : products)  // C++17 structured bindings
    {
        std::cout << std::left
                  << std::setw(14) << name
                  << '$' << std::setw(11) << std::fixed << std::setprecision(2) << price
                  << std::setw(8)  << rating
                  << '\n';
    }
    std::cout << '\n';
}