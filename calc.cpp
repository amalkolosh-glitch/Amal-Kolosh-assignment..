#include <iostream>
#include <cmath>   // For pow() and sqrt()

int main() {
    int num1, num2;

    std::cout << "************ BASIC CALCULATOR ************\n";

    std::cout << "Enter first number: ";
    std::cin >> num1;

    std::cout << "Enter second number: ";
    std::cin >> num2;




    std::cout << "\n1. Addition: " << (num1 + num2) << std::endl;
    std::cout << "2. Multiplication: " << (num1 * num2) << std::endl;
    std::cout << "3. Subtraction: " << (num1 - num2) << std::endl;
    std::cout << "4. Division: " << (num1 / num2) << std::endl;
    std::cout << "5. Modulous: " << (num1 % num2) << std::endl;
     std::cout << "6. Modulous: " << (num2 % num1) << std::endl;
    std::cout << "7. " << num1 << " raised to the power of " << num2 << ": " << pow(num1, num2) << std::endl;
    std::cout << "8. " << num2 << " raised to the power of " << num1 << ": " << pow(num2, num1) << std::endl;
    std::cout << "9. Square root of first number: " << sqrt(num1) << std::endl;
    std::cout << "10. Square root of second number: " << sqrt(num2) << std::endl;

    std::cout << "******************************************\n";

    return 0;
}
