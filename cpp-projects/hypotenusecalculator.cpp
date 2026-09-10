#include <iostream>
#include <cmath>

//practice 
//math functions and variables
//a program that can calculate the hypotenuse of a right triangle after knowing the length of the two legs.

int main(){

    double a;
    double b;

    std::cout<<"Enter one leg of the right triangle: ";
    std::cin>> a;

    std::cout<<"Enter the other leg: ";
    std::cin>> b;

    double hypotenuse = sqrt(pow(a,2) + pow(b,2));
    std::cout<<"Hypotenuse: "<<hypotenuse ;

    return 0;
}