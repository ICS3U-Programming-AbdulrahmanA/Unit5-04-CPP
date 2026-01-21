// Copyright (c) 2025 Abdul All rights reserved.
// Created by: Abdul
// Date: December 15th, 2025
// Operators


#include <iostream>
#include <string>


double calculate(std::string sign, double first_number, double second_number) {
    if (sign == "+") {
        return first_number + second_number;
    } else if (sign == "-") {
        return first_number - second_number;
    } else if (sign == "*") {
        return first_number * second_number;
    } else if (sign == "/") {
        return first_number / second_number;
    }
}

int main() {
    // Get and validate operation
    std::string sign;
    std::cout << "Enter operation (+, -, *, /): ";
    std::cin >> sign;

    while (sign != "+" && sign != "-" && sign != "*" && sign != "/") {
        std::cout << "Invalid operation." << std::endl;
        std::cout << "Enter operation (+, -, *, /): ";
        std::cin >> sign;
    }

    // Get and validate first number
    double first_number;
    while (true) {
        std::cout << "Enter first number: ";
        if (std::cin >> first_number) {
            break;
        } else {
            std::cout << "Invalid number. Try again." << std::endl;
        }
    }

    // Get and validate second number
    double second_number;
    while (true) {
        std::cout << "Enter second number: ";
        if (std::cin >> second_number) {
            if (sign == "/" && second_number == 0) {
                std::cout << "Cannot divide by zero." << std::endl;
            } else {
                break;
            }
        } else {
            std::cout << "Invalid number. Try again." << std::endl;
        }
    }

    double result = calculate(sign, first_number, second_number);
    std::cout << "Result: " << result << std::endl;
}
