#include <iostream>
#include "Contact.h"

int main()
{

    // Create a Contact object
    Contact c1("John", "9876543210", "john@gmail.com");

    // Display contact details
    c1.display();

    // Get individual details
    std::cout << "\nContact Name: " << c1.getName() << std::endl;

    return 0;
}