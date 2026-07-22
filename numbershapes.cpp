#include <iostream>

//projrct
//using numbers to generate a simple shape

int main(){

    std::cout<<"=============================\n";
    std::cout<<"   Generator: Number Shape \n";
    std::cout<<"=============================\n";

    int a;
    int b;
    std::cout<<"Please enter the length and width of the shape you wish to generate (separated by a space): ";
    std::cin>>a>>b;
    std::cout<<'\n';

    for(int ia = 1; ia <= a; ia++){
        for(int ib = 1; ib<= b; ib++){
            std::cout<<ib<<" ";
            if(ib == b){std::cout<<'\n';}
        }
    }

    return 0;
}