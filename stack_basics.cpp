#include <iostream>
#include <stack>

int main() {
    // Creating a stack
    std::stack<int> numbers;
    
    // Pushing elements onto the stack
    numbers.push(10);
    numbers.push(20);
    numbers.push(30);
    
    // Size of stack
    std::cout << "Stack size: " << numbers.size() << std::endl;
    
    // Accessing the top element
    std::cout << "Top element: " << numbers.top() << std::endl;
    
    // Popping elements from the stack
    std::cout << "Popping elements: ";
    while (!numbers.empty()) {
        std::cout << numbers.top() << " ";
        numbers.pop();
    }
    std::cout << std::endl;
    
    // Check if stack is empty
    std::cout << "Is stack empty? " << (numbers.empty() ? "Yes" : "No") << std::endl;
    
    return 0;
}
