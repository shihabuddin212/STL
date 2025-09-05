#include <iostream>
#include <list>
#include <algorithm>

int main() {
    // Creating and initializing a list
    std::list<int> numbers = {5, 2, 8, 1, 9};
    
    // List operations
    std::cout << "Original list: ";
    for (const auto& num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    
    // Sorting a list
    numbers.sort();
    std::cout << "Sorted list: ";
    for (const auto& num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    
    // Reversing a list
    numbers.reverse();
    std::cout << "Reversed list: ";
    for (const auto& num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    
    // Removing duplicate elements (must be sorted)
    numbers.sort();
    numbers.unique();
    std::cout << "After removing duplicates: ";
    for (const auto& num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    
    // Creating another list
    std::list<int> otherList = {100, 200, 300};
    
    // Merging lists (both lists must be sorted)
    numbers.merge(otherList);
    std::cout << "After merging: ";
    for (const auto& num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    
    // Removing elements with specific value
    numbers.remove(9);
    std::cout << "After removing 9: ";
    for (const auto& num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    
    return 0;
}
