//g++ rand.cpp -o program ./ program
//we will practice random generation

#include <iostream>
#include <cstdlib> //allows u to use rand()
#include <ctime> //allow us to use time ()

int main(){

    std::srand(static_cast<unsigned int>(std::time(mullptr)));

    //variables
    int randNun = (std::rand() % 5) + 1;
    std::string guess;
    std::string answer;

    std::cout << "Guess an animal" << std::endl;
    std::string guess;


    switch(randNum){
        case 1:
            answer = "lion";
            break;
        case 2:
            answer = "zebra";
            break;
        case 3:
            answer = "bear";
            break;
        case 4:
            answer = "fish";
            break;
        case 5:
            answer = "chicken";
            break;
    }//end of switch

    //if user answer's correctly
    if ( answer == guess){
        std::cout << "CORRECT!" << std::endl;
        //end of if
    }
    else{
        std::cout << "WRONG!! The answer was: " << std::endl;
    } //end of eld



    return 0;
}