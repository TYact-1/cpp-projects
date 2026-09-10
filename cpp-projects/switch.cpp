#include<iostream>

//practice
//switch
//enter1-7 will result in Monday-Sunday

int main(){

    int weekday;

    std::cout<<"As you enter the weekday number in arabic numberals, this program will translate it into English words.";
    std::cout<<"Your number is: ";

    std::cin>>weekday;
    switch(weekday){
        case 1: 
        std::cout<<"Monday";
        break;

        case 2:
        std::cout<<"Tuesday";
        break;

        case 3:
        std::cout<<"Wednesday";
        break;

        case 4:
        std::cout<<"Thursday";
        break;

        case 5:
        std::cout<<"Friday";
        break;

        case 6:
        std::cout<<"Saturday";
        break;

        case 7:
        std::cout<<"Sunday";
        break;
    }

    return 0;

}