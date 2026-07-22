#include <iostream>

//projrct
//using numbers to generate a simple shape

int main(){

    std::cout<<"=============================\n";
    std::cout<<"   Generator: Number Shape \n";
    std::cout<<"=============================\n";

    int a;
    int b;
    char symbol;
    std::cout<<"Please enter the length and width of the shape you wish to generate (separated by a space): ";
    std::cin>>a>>b;
    std::cout<<"please enter a symbol(1 charater only) you wish to make the shape: ";
    std::cin>>symbol;
    std::cout<<'\n';

    for(int ia = 1; ia <= a; ia++){
        for(int ib = 1; ib<= b; ib++){
            std::cout<<symbol<<" ";
            if(ib == b){std::cout<<'\n';}
        }
    }
    std::cout<<'\n';

    return 0;
}