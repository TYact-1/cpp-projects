#include <iostream>
#include <ctime>
#include <string>

int Start();
char Botchoice();
char Playerchoice();
std::string Checkwinner(char player, char bot);
bool Again();

int main(){

    srand(time(nullptr));
    int starter = Start();
    bool again;
    
    if(starter == 1){
    
        do{ std::cout<<"input 'r' for rock, 'p' fpr paper, 's' for scissors.\n";

        char player = Playerchoice();
        char bot = Botchoice();

        std::string result = Checkwinner(player, bot);
        std::cout<<"The computer's choice is "<<bot<<'\n';
        std::cout<<result<<'\n';

        again = Again();
        
        }while(again == true);
    std::cout<<"Exited Successfully!";
    }
}

int Start(){
    int starter;
    std::cout<<"=======================\n";
    std::cout<<"  Rock Paper Scissors  \n";
    std::cout<<"=======================\n";
    std::cout<<"1.Play\n";
    std::cout<<"2.Exit\n";
    std::cout<<"Enter: ";
    std::cin>>starter;
    while(starter != 1 && starter != 2){
        std::cout<<"invalid input, please enter 1 or 2 to make your choice\nYour choice: ";
        std::cin>>starter;}
    return starter;
    }

char Playerchoice(){
    char player;

    std::cout<<"please make your choice: ";
    std::cin>>player;

    while(player != 'r' && player != 's' && player != 'p'){
        std::cout<<"invalid input, please enter 'r', 's' or 'p' to make your choice\nYour choice: ";
        std::cin>>player;}

    return player;
}

char Botchoice(){
    char bot;

    int num = rand()% 3;
    switch(num){
        case 0: bot = 'r';
        break;
        
        case 1: bot = 'p';
        break;

        case 2: bot = 's';
        break;
    }

    return bot;
}

std::string Checkwinner(char player, char bot){
    if(bot == player){
        return "Tie!";
    }
    else if((player == 'r' && bot == 's')||(player == 's' && bot == 'p')||(player == 'p' && bot == 'r')){
        return "You Win!";
    }
    else{
        return "You lose!";
    }
}

bool Again(){
    char again;
    std::cout<<"Do you want to play again? ('y' for yes, 'n' for no): ";
    std::cin>>again;
    while(again != 'y' && again != 'n'){
        std::cout<<"invalid input, please enter 'y' or 'n' to make your choice\nYour choice: ";
        std::cin>>again;
    }

    if(again == 'y'){
        return true;}
    else{return false;}
}