#include <iostream>
#include <queue>
#include <deque>
#include <vector>
#include <functional>  // For std::greater

int main() {
    // Regular queue
    std::queue<int> regularQueue;
    
    // Queue with underlying deque container
    std::queue<int, std::deque<int>> dequeQueue;
    
    // Queue with underlying vector (requires custom container adapter)
    // Not directly possible with std::queue which requires front() and back()
    
    // Priority queue (max heap by default)
    std::priority_queue<int> maxHeap;
    maxHeap.push(30);
    maxHeap.push(10);
    maxHeap.push(50);
    maxHeap.push(20);
    
    std::cout << "Priority Queue (Max Heap) elements: ";
    // We need to make a copy because priority_queue doesn't support iteration
    auto maxHeapCopy = maxHeap;
    while (!maxHeapCopy.empty()) {
        std::cout << maxHeapCopy.top() << " ";  // Will output in descending order
        maxHeapCopy.pop();
    }
    std::cout << std::endl;
    
    // Priority queue as min heap (using custom comparator)
    std::priority_queue<int, std::vector<int>, std::greater<int>> minHeap;
    minHeap.push(30);
    minHeap.push(10);
    minHeap.push(50);
    minHeap.push(20);
    
    std::cout << "Priority Queue (Min Heap) elements: ";
    auto minHeapCopy = minHeap;
    while (!minHeapCopy.empty()) {
        std::cout << minHeapCopy.top() << " ";  // Will output in ascending order
        minHeapCopy.pop();
    }
    std::cout << std::endl;
    
    // Double-ended queue (deque)
    std::deque<int> deque;
    
    // Adding elements to both ends
    deque.push_back(10);
    deque.push_front(5);
    deque.push_back(15);
    deque.push_front(1);
    
    std::cout << "Deque elements: ";
    for (const auto& num : deque) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    
    // Removing elements from both ends
    deque.pop_front();
    deque.pop_back();
    
    std::cout << "Deque after removal: ";
    for (const auto& num : deque) {
        std::cout << num << " ";
    }
    std::cout << std::endl;
    
    // Random access in deque (not possible with queue)
    std::cout << "Second element in deque: " << deque[1] << std::endl;
    
    return 0;
}
