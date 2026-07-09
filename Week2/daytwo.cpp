//g++ daytwo.cpp
// today, we will go over switches and functions

#include <iostream>

int main(){

    //variables
    int item = 0;

    std::cout << "\n Welcome to In N' Out! \n What would you like? " << std::endl;
    std::cout << "1. Burger \n2. Double Double \n3. Animal Style Fries \n4. Neapolitan Shake";

    std::cin >> item;

    while(item > 4 || item < 1){
        std::cout << "Not on the menu, please try again" << std::endl;
        std::cin >> item;
    }

        switch (item){
            case 1:
                std::cout << "You picked the burger! Yummy" << std::endl;
                break;
            case 2:
                std::cout << "You picked the D.D! Double Yummy" << std::endl;
                break;
            case 3:
                std::cout << "You picked Animal Style Fries! A good choice" << std::endl;
                break;
            case 4:
                std::cout << "You picked an abomination... Weirdo" << std::endl;
                break;
        } //end switch

        char rating;

        std::cout << "Rate my customer service: " << std::endl;
        std::cin >> rating;

        switch (rating){

            case 'A':
            std::cout << "I'm glad I did such an amazing job!";
            break;
            case 'B':
            std::cout << "Uhhh.. please don't tell my boss";
            break;
    }//end of switch
return 0;
} //end of main