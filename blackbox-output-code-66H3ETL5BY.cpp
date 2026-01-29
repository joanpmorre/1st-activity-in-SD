#include <iostream>

std::string check_even_odd(int number) {
    /**
     * Function to check if a number is even or odd.
     * Returns "Even" if the number is even, "Odd" otherwise.
     */
    if (number % 2 == 0) {
        return "Even";
    } else {
        return "Odd";
    }
}

int main() {
    int num;
    std::cout << "Enter an integer: ";
    std::cin >> num;
    
    if (std::cin.fail()) {
        std::cout << "Invalid input. Please enter a valid integer." << std::endl;
        return 1;
    }
    
    std::string result = check_even_odd(num);
    std::cout << "The number " << num << " is " << result << "." << std::endl;
    
    return 0;
}