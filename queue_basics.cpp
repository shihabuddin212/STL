#include <iostream>
#include <queue>

int main() {
    // Creating a queue
    std::queue<int> numbers;
    
    // Adding elements to the queue (enqueue)
    numbers.push(10);
    numbers.push(20);
    numbers.push(30);
    
    // Size of queue
    std::cout << "Queue size: " << numbers.size() << std::endl;
    
    // Accessing front and back elements
    std::cout << "Front element: " << numbers.front() << std::endl;
    std::cout << "Back element: " << numbers.back() << std::endl;
    
    // Removing elements from the queue (dequeue)
    std::cout << "Dequeuing elements: ";
    while (!numbers.empty()) {
        std::cout << numbers.front() << " ";
        numbers.pop();
    }
    std::cout << std::endl;
    
    // Check if queue is empty
    std::cout << "Is queue empty? " << (numbers.empty() ? "Yes" : "No") << std::endl;
    
    return 0;
}
