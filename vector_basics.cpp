#include <iostream>
#include <vector>

int main() {
    // Creating a vector
    std::vector<int> numbers;
    
    // Adding elements using push_back
    numbers.push_back(10);
    numbers.push_back(20);
    numbers.push_back(30);
    
    // Accessing elements using index
    std::cout << "First element: " << numbers[0] << std::endl;
    std::cout << "Second element: " << numbers[1] << std::endl;
    std::cout << "Third element: " << numbers[2] << std::endl;
    
    // Size of vector
    std::cout << "Vector size: " << numbers.size() << std::endl;
    
    // Iterating through vector using range-based for loop
    std::cout << "All elements: ";
    for (const auto& num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    
    // Iterating using iterators
    std::cout << "Using iterators: ";
    for (auto it = numbers.begin(); it != numbers.end(); ++it) {
        std::cout << *it << " ";
    }
    std::cout << std::endl;
    
    return 0;
}
