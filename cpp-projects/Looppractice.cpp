#include <iostream>

//practice
//for loops 

int main(){

    for(int i = 1; i <= 3; i++){
        for(int i1 = 1; i1 <= 10; i1++){
            std::cout<<i1<<'\n';
            if(i1 == 10){
                std::cout<<'\n';
            }
        }
    }

return 0;
}