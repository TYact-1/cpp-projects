#include <iostream>
int main();
int main(){

    int row;
    int column;

    std::cout<<"Enter a positive integer as your row: ";
    std::cin>>row;
    std::cout << "Enter a positive integer as your column: ";
    std::cin>>row;

    while (row > 0) {
        for(int i{0}; i >= column; i++ ){
            std::cout << "*";}

        std::cout<<std::endl;
        row = row-1;
    }
    std::cout<<"count down finished";

    return 0;
}