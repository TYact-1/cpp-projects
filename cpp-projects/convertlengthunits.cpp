#include <iostream>
#include <cmath>

//project
//this program can convert meters, inches, centimetres and feet into each other

int main(){

    char unit;
    char target;
    double num1;
    double num2;

    std::cout<<"\nWelcome to the Length Conversion Tool!"<<'\n';
    std::cout<<"(only accept four units: meters in 'm', inches in 'i', centimentres in 'c' and feet in 'f')\n";

    std::cout<<"Enter the current length and unit (eg: 100 m): ";
    std::cin>> num1 >> unit;
    std::cout<<"Enter the target unit: ";
    std::cin>> target;
    
    double mid;

    if (unit == 'i'){
        mid = 0.0254 * num1;
    }
    else if (unit == 'c'){
        mid = 0.01 * num1;
    }
    else if (unit == 'f'){
        mid = 0.3048 * num1;
    }
    else {
        mid = num1;
    }

    double result;

    if (target == 'i'){
        num2 = 39.37 * mid;
    }
    else if (target == 'c'){
        num2 = 100 * mid;
    }
    else if (target == 'f'){
        num2 = 3.281 * mid;
    }
    else {
        num2 = mid;
    }

    std::cout<<"Result: "<< num2 << " " << target;

    return 0;

}