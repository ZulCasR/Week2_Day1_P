//g++ daytwopractice.cpp -o progress
// ./progress
#include <iostream>

int main (){
    int item = 0;

    std::cout << "\n Welcome Player! \n You'll be selecting a persona" << std::endl; 
    std::cout << "Select a character 1. Whale \n2. Dolphin \n3. Normal";

    while(item > 3 || item < 1){
        std::cout << "Not on the menu, please try again" << std::endl;
        std::cin >> item;
    }

        switch (item){
            
            case 1:
                std::cout << "You must spend a lot of money to have chosen this one";
                break;
            case 2:
                std::cout << "Good job only spending a few bucks unlike the whales";
                break;
            case 3:
                std::cout << "Enjoy the lore of the game and you probably know more than the whale";
                break;

        }    
return 0;
}