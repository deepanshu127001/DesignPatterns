#pragma once 

#include <string> 
#include <string_view>

struct Product{
    
    Product(std::string_view n, double p, double r):
    name(n), price(p), rating(r){}

    
    std::string name;
    double price;
    double rating;

};