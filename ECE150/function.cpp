#include <iostream>
#include <cmath>

int main();
int main(){
    double a, b, c;
    std::cout << "enter the three coefficients of a quadratic equation ax^2 + bx + c: "<<'\n';

    std::cout << "a = ";
    std::cin >> a;
    while(a == 0){
        std::cout << "a cannot equal 0. Please enter again: ";
        std::cin >> a;
    }
    if(a < 0){
        a = -a;
    }

    std::cout << "b = ";
    std::cin >> b;
    std::cout << "c = ";
    std::cin >> c;

    std::cout <<
}


