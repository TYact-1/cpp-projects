#include <iostream>
#include <string>
#include <cmath>

//project
//this is a programing aiming to calculate someone's BMI and giving their health category by entering their height and weight.

int main () {

    std::string name;
    double height;
    double weight;
    double BMI;

    std::cout<<"Hello, welcome to Nicholas' BMI calculator, may I start this by asking your name please?";
    std::getline(std::cin>>std::ws, name);

    std::cout<<"OK,"<<name<<" may I have your height in meters?";
    std::cin>>height;

    std::cout<<"Thank you, your hight is: "<<height<<", may I also have your weight in kilogram?";
    std::cin>>weight;

    std::cout<<"Thank you, your weight is: "<<weight<<"."<<'\n';
    double BMI = weight/pow(height,2);
    std::cout<<name<<" your BMI is: "<<BMI<<'\n';
  
    if (BMI<18.5){
        std::cout<<"Underweight.";
    }
    else if (BMI<25){
        std::cout<<"Normal Weight.";
    }
    else if (BMI<30){
        std::cout<<"Overweight.";
    }
    else {
        std::cout<<"Obese";
    }
    return 0;

    }   