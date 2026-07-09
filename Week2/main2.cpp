//today, we will go over switches and functions

#include <iostream>

int main(){

    //variables
    char item;

    std::cout << "Welcome to In N' Out! \n What would you like? " << std::endl;
    std::cout << "1. Burger \n2. Double Double \n3. Animal Style Fries \n4. Neapolitan Shake"

    std::cin >> item;

    while(item > 4 || item < 1){

        switch (item){
            case 1:
            std::cout << "You picked the burger! Yummy" << std::endl;
            break;
            case 2:
            std::cout << "You picked the D.D! Double Yummy" << std::endl;
            break;
            case 3;
            std::cout << "You picked Animal Style Fries! A good choice" << std::endl;
            break;
            case 4;
            std::cout << "You picked an abomination... Weirdo" << std::endl;
            break;
            default:
            std:: cout << "Not on the menu, please try again" << std::endl;
            
        } //end switch
    }//end of while loop
return 0;
}//end of main