#include <ctime>
#include <iostream>

//Project
//e-dice

int main(){

    std::cout<<"==========================\n";
    std::cout<<"          e-dice          \n";
    std::cout<<"==========================\n";

    int range;
    int choice;
    int num;
    srand(time(nullptr));

    std::cout<<"How many sides you wish the dice to have?: ";
    std::cin>>range;
    while (range <= 0){
        std::cout << "The number of sides must be greater than 0.\n";
        std::cout << "Please enter again: ";
        std::cin >> range;}

    do{
        int num = (rand() %range) + 1;
        std::cout<<"\nYou rowed: "<<num<<'\n'<<'\n';

        std::cout<<"Enter: \n";
        std::cout<<"1. Exit\n";
        std::cout<<"2. Row again\n";
        std::cout<<"3. Change range\n";
        std::cout<<"Your choice: ";
        std::cin>>choice;

        while(choice != 1 && choice != 2 && choice != 3){
            std::cout<<"Invalid input, please enter again: ";
            std::cin>>choice;}

        if(choice == 3){
            std::cout<<"How many sides you wish the dice to have?: ";
            std::cin>>range;

            while (range <= 0){
                std::cout << "The number of sides must be greater than 0.\n";
                std::cout << "Please enter again: ";
                std::cin >> range;}
        }

    }while(choice != 1);

    std::cout<<"Sure! ";

    return 0;
}