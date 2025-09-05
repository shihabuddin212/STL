#include <iostream>
#include <map>
#include <unordered_map>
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
    // Comparing std::map (ordered) and std::unordered_map (hash-based)
    
    // std::map - ordered by keys (typically implemented as red-black tree)
    std::map<int, std::string> orderedMap;
    
    // std::unordered_map - unordered, hash-based (typically faster for lookups)
    std::unordered_map<int, std::string> unorderedMap;
    
    // Fill both maps with the same data
    const int NUM_ELEMENTS = 10000;
    
    auto fillMaps = [&]() {
        for (int i = 0; i < NUM_ELEMENTS; ++i) {
            orderedMap[i] = "value" + std::to_string(i);
            unorderedMap[i] = "value" + std::to_string(i);
        }
    };
    
    fillMaps();
    
    // Measure lookup time for std::map
    int lookupKey = NUM_ELEMENTS / 2;
    auto mapLookupTime = measureTime([&]() {
        for (int i = 0; i < 10000; ++i) {
            auto it = orderedMap.find(lookupKey);
            if (it == orderedMap.end()) {
                std::cout << "Not found" << std::endl;
            }
        }
    });
    
    // Measure lookup time for std::unordered_map
    auto unorderedMapLookupTime = measureTime([&]() {
        for (int i = 0; i < 10000; ++i) {
            auto it = unorderedMap.find(lookupKey);
            if (it == unorderedMap.end()) {
                std::cout << "Not found" << std::endl;
            }
        }
    });
    
    std::cout << "Lookup time comparison for 10,000 lookups:" << std::endl;
    std::cout << "std::map (ordered): " << mapLookupTime << " microseconds" << std::endl;
    std::cout << "std::unordered_map (hash-based): " << unorderedMapLookupTime << " microseconds" << std::endl;
    
    // Map operations
    std::map<std::string, int> scores;
    scores["Alice"] = 95;
    scores["Bob"] = 80;
    scores["Charlie"] = 92;
    
    // Removing an entry
    scores.erase("Bob");
    std::cout << "\nAfter removing Bob:" << std::endl;
    for (const auto& entry : scores) {
        std::cout << entry.first << ": " << entry.second << std::endl;
    }
    
    // Checking if key exists before inserting
    if (scores.find("David") == scores.end()) {
        scores["David"] = 88;
        std::cout << "David added to the map" << std::endl;
    }
    
    // Using emplace (potentially more efficient than insert)
    scores.emplace("Eve", 75);
    
    std::cout << "\nFinal map contents:" << std::endl;
    for (const auto& entry : scores) {
        std::cout << entry.first << ": " << entry.second << std::endl;
    }
    
    return 0;
}
