#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
#include <functional>

int main() {
    // Creating a vector for algorithm demonstrations
    std::vector<int> numbers = {5, 2, 8, 1, 9, 4, 7, 3, 6};
    
    // 1. Heap operations
    
    std::cout << "Original vector: ";
    for (const auto& num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    
    // Make heap
    std::make_heap(numbers.begin(), numbers.end());
    std::cout << "After make_heap: ";
    for (const auto& num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    
    // Push heap (add new element to heap)
    numbers.push_back(10);
    std::push_heap(numbers.begin(), numbers.end());
    std::cout << "After push_heap: ";
    for (const auto& num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    
    // Pop heap (move largest element to end)
    std::pop_heap(numbers.begin(), numbers.end());
    std::cout << "After pop_heap: ";
    for (const auto& num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    std::cout << "Popped element: " << numbers.back() << std::endl;
    numbers.pop_back();
    
    // 2. Numeric algorithms
    
    // Accumulate (sum)
    int sum = std::accumulate(numbers.begin(), numbers.end(), 0);
    std::cout << "Sum of elements: " << sum << std::endl;
    
    // Product
    int product = std::accumulate(numbers.begin(), numbers.end(), 1, std::multiplies<int>());
    std::cout << "Product of elements: " << product << std::endl;
    
    // Inner product
    std::vector<int> weights = {2, 1, 3, 1, 2, 4, 1, 3, 2};
    int weighted_sum = std::inner_product(numbers.begin(), numbers.end(), weights.begin(), 0);
    std::cout << "Weighted sum: " << weighted_sum << std::endl;
    
    // 3. Partitioning operations
    
    // Partition based on a predicate (odd/even)
    auto it = std::partition(numbers.begin(), numbers.end(), 
                           [](int n) { return n % 2 == 0; });  // Even numbers first
    
    std::cout << "After partition (even numbers first): ";
    for (const auto& num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    
    // 4. Permutation operations
    
    // Reset vector for permutation examples
    numbers = {1, 2, 3};
    
    std::cout << "Permutations of {1, 2, 3}:" << std::endl;
    do {
        for (const auto& num : numbers) {
            std::cout << num << " ";
        }
        std::cout << std::endl;
    } while (std::next_permutation(numbers.begin(), numbers.end()));
    
    // 5. Min/max operations
    
    numbers = {5, 2, 8, 1, 9, 4, 7, 3, 6};
    
    auto [min_it, max_it] = std::minmax_element(numbers.begin(), numbers.end());
    std::cout << "Min element: " << *min_it << std::endl;
    std::cout << "Max element: " << *max_it << std::endl;
    
    return 0;
}
