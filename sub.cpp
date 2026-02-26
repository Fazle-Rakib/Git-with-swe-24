#include <iostream>

int main() {
    double num1, num2, num3;
    
    std::cout << "Enter first number: ";
    std::cin >> num1;
    
    std::cout << "Enter second number: ";
    std::cin >> num2;
    
    double result = num1 - num2;
    
    std::cout << "Result: " << num1 << " - " << num2 << " = " << result << std::endl;
    
    return 0;
}