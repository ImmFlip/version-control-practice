#include <iostream>
#include "Crypt.h" // include the class 

int main()
{
    Crypt crypt; // create the obj
    std::cout << "1. Enter the crypt\n";
    std::cout << "2. Flee\n\n";
    crypt.DisplayMessage(); // display the message

    std::cin.get(); // pause for a keypress before closing
    return 0;
}