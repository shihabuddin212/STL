#include <iostream>
#include <set>
#include <unordered_set>
#include <string>
#include <chrono>

// Function to measure execution time
template <typename Func>
long long measureTime(Func func) {
    auto start = std::chrono::high_resolution_clock::now();
    func();
    auto end = std::chrono::high_resolution_clock::now();
    return std::chrono::duration_cast<std::chrono::microseconds>(end - start).count();
}

int main() {
    // Comparing std::set (ordered) and std::unordered_set (hash-based)
    
    // std::set - ordered (typically implemented as red-black tree)
    std::set<int> orderedSet;
    
    // std::unordered_set - unordered, hash-based (typically faster for lookups)
    std::unordered_set<int> unorderedSet;
    
    // Fill both sets with the same data
    const int NUM_ELEMENTS = 10000;
    
    auto fillSets = [&]() {
        for (int i = 0; i < NUM_ELEMENTS; ++i) {
            orderedSet.insert(i);
            unorderedSet.insert(i);
        }
    };
    
    fillSets();
    
    // Measure lookup time for std::set
    int lookupValue = NUM_ELEMENTS / 2;
    auto setLookupTime = measureTime([&]() {
        for (int i = 0; i < 10000; ++i) {
            auto it = orderedSet.find(lookupValue);
            if (it == orderedSet.end()) {
                std::cout << "Not found" << std::endl;
            }
        }
    });
    
    // Measure lookup time for std::unordered_set
    auto unorderedSetLookupTime = measureTime([&]() {
        for (int i = 0; i < 10000; ++i) {
            auto it = unorderedSet.find(lookupValue);
            if (it == unorderedSet.end()) {
                std::cout << "Not found" << std::endl;
            }
        }
    });
    
    std::cout << "Lookup time comparison for 10,000 lookups:" << std::endl;
    std::cout << "std::set (ordered): " << setLookupTime << " microseconds" << std::endl;
    std::cout << "std::unordered_set (hash-based): " << unorderedSetLookupTime << " microseconds" << std::endl;
    
    // Set operations
    std::set<int> set1 = {1, 2, 3, 4, 5};
    std::set<int> set2 = {4, 5, 6, 7, 8};
    std::set<int> result;
    
    // Union (needs to be manually implemented)
    std::cout << "\nSet operations:" << std::endl;
    std::cout << "Set 1: ";
    for (const auto& num : set1) std::cout << num << " ";
    std::cout << std::endl;
    
    std::cout << "Set 2: ";
    for (const auto& num : set2) std::cout << num << " ";
    std::cout << std::endl;
    
    // Union (using set_union algorithm)
    std::set_union(set1.begin(), set1.end(), 
                   set2.begin(), set2.end(),
                   std::inserter(result, result.begin()));
    
    std::cout << "Union: ";
    for (const auto& num : result) std::cout << num << " ";
    std::cout << std::endl;
    
    // Intersection
    result.clear();
    std::set_intersection(set1.begin(), set1.end(),
                         set2.begin(), set2.end(),
                         std::inserter(result, result.begin()));
    
    std::cout << "Intersection: ";
    for (const auto& num : result) std::cout << num << " ";
    std::cout << std::endl;
    
    // Difference (set1 - set2)
    result.clear();
    std::set_difference(set1.begin(), set1.end(),
                       set2.begin(), set2.end(),
                       std::inserter(result, result.begin()));
    
    std::cout << "Difference (set1 - set2): ";
    for (const auto& num : result) std::cout << num << " ";
    std::cout << std::endl;
    
    return 0;
}
