#include <iostream>
#include <cmath>
#include <string>

//project
//a logic game

int main(){

    int start;
    std::cout<<"====================================="<<'\n';
    std::cout<<"             Room Escape             "<<'\n';
    std::cout<<"====================================="<<'\n';
    std::cout<<"1.Start\n"<<"2.Exit\n";
    std::cin>> start;

    while(start != 1 && start != 2){
        std::cout<<"Please make a choice by entering 1 or 2: ";
        std::cin>> start;
    }

    if(start == 1){

    std::string guess;

    std::cout<<'\n'<<"You need to figure out a three digit code to escape this room."<<'\n';
    std::cout<<"Here are your clues: "<<'\n';

    std::cout<<"1. 682 contains 1 corret number in the right position."<<'\n';
    std::cout<<"1. 614 contains 1 corret number in the wrong position."<<'\n';
    std::cout<<"1. 206 contains 2 corret numbers both in the wrong position."<<'\n';
    std::cout<<"1. 738 contains no corret number."<<'\n';
    std::cout<<"1. 780 contains 1 corret digit in the wrong position."<<'\n';

    std::cout<<"Are you able to escape the room?\n";
    std::cout<<"Your guess is: "; 
    std::getline(std::cin>>std::ws, guess);
    
    while(guess.length()!=3 && guess != "quit"){
        std::cout<<"Please enter a three digit code(or enter quit to give up): ";
        std::getline(std::cin>>std::ws, guess);
    }
   
    while(guess != "042" && guess != "quit"){
        std::cout<<"Wrong code."<<'\n';

        char digit1 = guess[0];
        char digit2 = guess[1];
        char digit3 = guess[2];

        if(digit1 != '0'){
            std::cout<<"The first digit is incorrect."<<'\n';
        }
        if(digit2 != '4'){
            std::cout<<"The second digit is incorrect."<<'\n';
        }
        if(digit3 != '2'){
            std::cout<<"The third digit is incorrect."<<'\n';
        }

        std::cout<<"please take another guess(or enter quit to give up): ";
        std::getline(std::cin>>std::ws, guess);

        while(guess.length()!=3 && guess != "quit"){
        std::cout<<"Please enter a three digit code(or enter quit to give up): ";
        std::getline(std::cin>>std::ws, guess);
    }
    }
    
    if(guess == "042"){std::cout<<"The code is correct! Congratulation! You've escaped!";}
    else if(guess == "quit"){
            std::cout<<"Sure!"<<'\n'<<"answer is 042.";}
    }
    if(start == 2){
        std::cout<<"Sure!";
    }

    return 0;
}