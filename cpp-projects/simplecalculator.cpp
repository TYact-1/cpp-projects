#include <iostream>
#include <cmath>

//project
//This is a program that can proform simple arithmetic between two numbers.

int main(){

    char symble;
    double num1;
    double num2;
    double result;

    std::cout<<"welcome to simple calculator, where you can do calculations between two numbers."<<'\n';
    
    std::cout<<"What type of calculations would you prefer? (+ - * /):";
    std::cin>> symble;

    std::cout<<"Enter the first number: ";
    std::cin>> num1;
    std::cout<<"Enter the second number: ";
    std::cin>> num2;

    switch(symble){
        
        case '+': result = num1 + num2;
        break;

        case '-': result = num1 - num2;
        break;

        case '*': result = num1 * num2;
        break;

        case '/': result = num1 / num2;
        break;

        default: std::cout<<"This is not a valid symbol.";
    }

    std::cout<<"result: "<<result;

    return 0;
}