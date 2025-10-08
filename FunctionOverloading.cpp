#include <iostream>
#include <string>

int add(int a, int b) {
    std::cout << "Adding two integers: ";
    return a + b;
}

int add(int a, int b, int c) {
    std::cout << "Adding three integers: ";
    return a + b + c;
}

std::string add(const std::string& s1, const std::string& s2) {
    std::cout << "Concatenating two strings: ";
    return s1 + s2;
}

int main() {
    std::cout << add(5, 10) << std::endl;
    std::cout << add(5, 10, 15) << std::endl;
    std::cout << add("Hello, ", "World!") << std::endl;

    return 0;
}
