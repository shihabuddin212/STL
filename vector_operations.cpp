#include <iostream>
#include <vector>
#include <algorithm> // For std::sort, std::find

int main() {
    // Creating and initializing a vector
    std::vector<int> numbers = {5, 2, 8, 1, 9};
    
    // Vector methods
    std::cout << "Original vector: ";
    for (const auto& num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    
    // Sorting a vector
    std::sort(numbers.begin(), numbers.end());
    std::cout << "Sorted vector: ";
    for (const auto& num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    
    // Finding an element
    auto it = std::find(numbers.begin(), numbers.end(), 8);
    if (it != numbers.end()) {
        std::cout << "Found element 8 at position: " 
                 << std::distance(numbers.begin(), it) << std::endl;
    }
    
    // Inserting at a specific position
    numbers.insert(numbers.begin() + 2, 10);
    std::cout << "After insertion: ";
    for (const auto& num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    
    // Removing an element
    numbers.erase(numbers.begin() + 1);
    std::cout << "After removal: ";
    for (const auto& num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    
    // Checking if vector is empty
    std::cout << "Is vector empty? " << (numbers.empty() ? "Yes" : "No") << std::endl;
    
    // Clearing the vector
    numbers.clear();
    std::cout << "After clearing, size: " << numbers.size() << std::endl;
    
    return 0;
}
