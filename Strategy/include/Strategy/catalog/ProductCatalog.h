#include "Strategy/interface/SortStrategy.h"
#include "Strategy/products/Product.h"

#include <memory>
#include <vector>
 /**
  * @brief Context class - owns a strategy and delegates sorting to it
  * 
  * Ownership model:
  *  - unique_ptr expresses sole ownership explicitly. No manual delete,
  *  - no destructor needed , no double-free risk.
  * - setStrategy() uses move semantics - the caller relinquishes ownership
  * - display() takes products by value intentionally : sort is destructive (in -  place ), so 
  *   we sort a local copy and leave the caller's list intact
  * 
  * Rule of Zero:
  * - No user-defined destructor, copy, or move  -  unique_ptr ahndles it all . 
  * - Copy is implicitly deleted (unique_ptr is non copyable). Good.
  * - Move is implictyly available. Also good
  * 
  */

class ProductCatalog
{
public:
    explicit ProductCatalog(std::unique_ptr<SortStrategy> strategy) noexcept;

    /**
     * @brief Swap strategy at runtime 
     * @param strategy New strategy. Ownership transferred via move.
     */
    void setStrategy(std::unique_ptr<SortStrategy> strategy) noexcept;

    /**
     * @brief Sort a copy of products and pritn the result .
     * @param products Passed by value - caller's list is never modified.
     */
    void display(std::vector<Product> products) const ;
    private:
    std::unique_ptr<SortStrategy> strategy_;
};


