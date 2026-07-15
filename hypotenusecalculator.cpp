#include <iostream>
#include <cmath>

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