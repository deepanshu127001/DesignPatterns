#pragma once 
#include <vector>

#include "Strategy/products/Product.h"

/**
 * @brief Abstract strategyu interface for sorting products.
 * 
 * Design decisions:
 * - Pure virtual sort() enforce contract on every concrete strategy.
 * - Virtual destructor is mandatory - delegating via base pointer without 
 * it is undefined behaviour.
 * = delete on copy/move : strategies are stateless algorithms. 
 * copying them is meaningless and could hid ownership bugs.
 * '= default' on destructor: compiler generates correct vitual dtor,
 * cleaner than writing an empty body
 */

 class SortStrategy
 {

 public:

    virtual ~SortStrategy() = default;
    
    SortStrategy(const SortStrategy&)                   = delete;
    SortStrategy& operator=(const SortStrategy&)        = delete;
    SortStrategy(SortStrategy&&)                        = delete;
    SortStrategy operator=(SortStrategy&&)              = delete;   
    
    virtual void sort(std::vector<Product>& products) = 0;

protected:
    SortStrategy() = default;
 };
 
 