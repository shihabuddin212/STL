#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    // Creating a vector for algorithm demonstrations
    std::vector<int> numbers = {5, 2, 8, 1, 9, 4, 7, 3, 6};
    
    std::cout << "Original vector: ";
    for (const auto& num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    
    // 1. Sorting algorithms
    
    // Sort in ascending order
    std::sort(numbers.begin(), numbers.end());
    std::cout << "After sorting: ";
    for (const auto& num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    
    // Sort in descending order
    std::sort(numbers.begin(), numbers.end(), std::greater<int>());
    std::cout << "After sorting (descending): ";
    for (const auto& num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    
    // 2. Searching algorithms
    
    // Reset numbers for searching
    numbers = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    
    // Binary search (requires sorted range)
    bool found = std::binary_search(numbers.begin(), numbers.end(), 5);
    std::cout << "Binary search for 5: " << (found ? "Found" : "Not found") << std::endl;
    
    // Find first occurrence
    auto it = std::find(numbers.begin(), numbers.end(), 7);
    if (it != numbers.end()) {
        std::cout << "Found 7 at position: " << (it - numbers.begin()) << std::endl;
    }
    
    // 3. Non-modifying sequence operations
    
    // Count occurrences
    numbers = {1, 2, 3, 2, 5, 2, 7, 8, 9};
    int count = std::count(numbers.begin(), numbers.end(), 2);
    std::cout << "Count of 2: " << count << std::endl;
    
    // Check if all elements satisfy a condition
    bool allPositive = std::all_of(numbers.begin(), numbers.end(), [](int n) { return n > 0; });
    std::cout << "All positive? " << (allPositive ? "Yes" : "No") << std::endl;
    
    // 4. Modifying sequence operations
    
    // Transform elements
    std::vector<int> squared(numbers.size());
    std::transform(numbers.begin(), numbers.end(), squared.begin(), 
                  [](int n) { return n * n; });
    
    std::cout << "Squared elements: ";
    for (const auto& num : squared) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    
    // Replace elements
    std::replace(numbers.begin(), numbers.end(), 2, 20);
    std::cout << "After replacing 2 with 20: ";
    for (const auto& num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    
    return 0;
}
