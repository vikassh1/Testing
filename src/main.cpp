#include <iostream>
#include <string>

// Simple function to greet a user
std::string greet(const std::string& name) {
    if (name.empty()) {
        return "Hello, World!";
    }
    return "Hello, " + name + "!";
}

int main() {
    std::string name;
    std::cout << "Enter your name: ";
    std::getline(std::cin, name);

    // Output greeting
    std::cout << greet(name) << std::endl;
    return 0;
}
