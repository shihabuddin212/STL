#include <iostream>
#include <set>

int main() {
    // Creating a set
    std::set<int> numbers;
    
    // Inserting elements
    numbers.insert(10);
    numbers.insert(20);
    numbers.insert(5);
    numbers.insert(10);  // Duplicate - will be ignored
    
    // Displaying the set (automatically sorted)
    std::cout << "Set elements: ";
    for (const auto& num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    
    // Size of set
    std::cout << "Set size: " << numbers.size() << std::endl;
    
    // Checking if an element exists
    if (numbers.find(20) != numbers.end()) {
        std::cout << "20 exists in the set" << std::endl;
    }
    
    if (numbers.count(30) > 0) {
        std::cout << "30 exists in the set" << std::endl;
    } else {
        std::cout << "30 does not exist in the set" << std::endl;
    }
    
    // Removing elements
    numbers.erase(5);
    
    std::cout << "After removing 5: ";
    for (const auto& num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    
    return 0;
}
