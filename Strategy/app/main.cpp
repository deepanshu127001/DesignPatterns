#include "Strategy/catalog/ProductCatalog.h"
#include "Strategy/strategies/SortByName.h"
#include "Strategy/strategies/SortByPrice.h"
#include "Strategy/strategies/SortByRating.h"
#include "Strategy/products/Product.h"
#include <iostream>
#include <vector>
int main(int argc, char const *argv[])
{
    
    const std::vector<Product> products {
        { "Laptop",   999.00, 4.5 },
        { "Mouse",     25.00, 4.8 },
        { "Monitor",  350.00, 4.2 },
        { "Keyboard",  75.00, 4.6 },
        { "Webcam",    49.99, 3.9 },
    };
    //unique_ptr - ownership is explicit, now raw new/delete anywhere 
    ProductCatalog catalog { std::make_unique<SortByPrice>()};
     std::cout << "=== By Price (asc) ===\n";
      catalog.display(products);

    return 0;
}
