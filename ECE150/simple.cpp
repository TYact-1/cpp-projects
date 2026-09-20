#include <iostream>
int main();
int main(){
    std::cout << "pls enter a 4 digit number: ";
    int number;
    std::cin >> number;
    int front{number / 1000};
    int back{number % 1000};
    
    if(back <= 999 && back >= 100){
        std::cout << front << "," << back;}
    else if(back <= 99 && back >= 10){
        std::cout << front << ",0" << back;}
    else {std::cout << front << ",00" << back;}

    return 0;
}