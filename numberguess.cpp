#include <iostream>
#include <ctime>

//project
//the old fashion number guessing game

int main(){

    int choice;

    std::cout<<"============================\n";
    std::cout<<"        Number Guess        \n";
    std::cout<<"============================\n";
    std::cout<<"1. Start\n";
    std::cout<<"2. Exit\n";
    std::cout<<"Enter: ";
    std::cin>>choice;
    
    while(choice != 1 && choice != 2){
        std::cout<<"invalid input, please enter 1 or 2 to make your choice: ";
        std::cin>>choice;}

    while(choice == 1){
        srand(time(nullptr));
        int num = (rand() %99) + 1;
        int guess;
        int tries = 0;

        std::cout<<"The program will generate a random number between 1 and 100.\n";
            std::cout<<"Your goal is to figure out the number through guesses and hints.\n";
            std::cout<<"The hints you receive are either too big(when guess is bigger than the number) or too small(the opposite).\n";
            std::cout<<"You can exit the game anytime by entering 0 as your guess.\n";
            std::cout<<"Your guess is: ";
            std::cin>>guess;
            tries += 1;

            if(guess == 0){
                choice = 2;
                break;
            }
        
        do{
            if(guess < num){
                std::cout<<"You guess is too small.\n"<<"Guess: ";
                std::cin>>guess;
                tries += 1;
            }

            if(guess > num){
                std::cout<<"You guess is too big.\n"<<"Guess: ";
                std::cin>>guess;
                tries += 1;
            }

            if(guess == 0){
                choice = 2;
                break;
            }
            
        }while(guess != num);

        if(guess == num){
        std::cout<<"Congratulations! Your guess is right!\n";
        std::cout<<"You tried "<<tries<<" times!\n";

        std::cout<<"Do you want to play again?(enter 1 to replay, 2 to exit): ";
        std::cin>>choice;

        while(choice != 1 && choice != 2){
        std::cout<<"invalid input, please enter 1 or 2 to make your choice: ";
        std::cin>>choice;}

        }
    }

    if(choice == 2){
        std::cout<<"Sure! Exited successfully!";
    }

    return 0;
}