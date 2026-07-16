#include <iostream>
#include <cmath>

//practice
//if & else
//an age grade classifier.

int main(){

    int age;

    std::cout<<"Hello, what's your age?";
    std::cin>>age;

    if(age<=12){
        std::cout<<"Your age category is: Child.";
    }
    else if(age<=17){
        std::cout<<"Your age category is: Teenager.";
    }
    else if(age<=39){
        std::cout<<"Your age category is: Young Adult.";
    }
    else if(age<=59){
        std::cout<<"Your age category is: Middle-aged Adult.";
    }
    else if(age<=100){
        std::cout<<"Your age category is: Elderly.";
    }
    else{
        std::cout<<"Sorry, your age is beyond our classifier.";
    }
    
    return 0;
}