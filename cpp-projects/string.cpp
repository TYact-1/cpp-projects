#include <iostream>
#include <string>

//Practice
//string commands

int main(){

    std::string name;
    std::cout<<"please enter your full name: ";
    std::getline(std::cin>>std::ws, name);

    std::cout<<"Your name length is: "<<name.length()<<'\n';
    name.append("@gmail.com");
    name.insert(0,"www.");
    std::cout<<name<<'\n';
    std::cout<<"The position of the first 'a' find inside your name is: "<< name.find('a');

    return 0;
}