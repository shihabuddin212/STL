#include <iostream>
#include <map>
#include <string>

int main() {
    // Creating a map (key-value pairs)
    std::map<std::string, int> ages;
    
    // Inserting elements
    ages["Alice"] = 30;
    ages["Bob"] = 25;
    ages.insert({"Charlie", 35});
    ages.insert(std::make_pair("David", 28));
    
    // Accessing elements using key
    std::cout << "Alice's age: " << ages["Alice"] << std::endl;
    std::cout << "Bob's age: " << ages["Bob"] << std::endl;
    
    // Checking if a key exists
    if (ages.find("Eve") != ages.end()) {
        std::cout << "Eve's age: " << ages["Eve"] << std::endl;
    } else {
        std::cout << "Eve not found in the map" << std::endl;
    }
    
    // Safe way to access (doesn't insert if not found)
    auto it = ages.find("Charlie");
    if (it != ages.end()) {
        std::cout << "Charlie's age: " << it->second << std::endl;
    }
    
    // Size of map
    std::cout << "Map size: " << ages.size() << std::endl;
    
    // Iterating through map
    std::cout << "All entries: " << std::endl;
    for (const auto& pair : ages) {
        std::cout << "  " << pair.first << ": " << pair.second << std::endl;
    }
    
    return 0;
}
