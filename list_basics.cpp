#include <iostream>
#include <list>

int main() {
    // Creating a list
    std::list<int> numbers;
    
    // Adding elements
    numbers.push_back(10);  // Add to end
    numbers.push_back(20);
    numbers.push_front(5);  // Add to beginning
    numbers.push_back(30);
    
    // Displaying the list
    std::cout << "List elements: ";
    for (const auto& num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    
    // Size of list
    std::cout << "List size: " << numbers.size() << std::endl;
    
    // Accessing front and back elements
    std::cout << "Front element: " << numbers.front() << std::endl;
    std::cout << "Back element: " << numbers.back() << std::endl;
    
    // Removing elements
    numbers.pop_front();  // Remove from beginning
    numbers.pop_back();   // Remove from end
    
    std::cout << "After removal: ";
    for (const auto& num : numbers) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    
    return 0;
}
