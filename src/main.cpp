// #include <iostream>
// #include "ContactManager.h"

// int main()
// {
//     ContactManager manager;

//     // Add contacts
//     manager.addContact(Contact("John Smith", "9876543210", "john@gmail.com"));
//     manager.addContact(Contact("Johny", "9876543211", "johny@yahoo.com"));
//     manager.addContact(Contact("Alice", "9876543212", "alice@gmail.com"));

//     // Display all contacts
//     std::cout << "\n--- All Contacts ---\n";
//     manager.displayAllContacts();

//     // Search by partial name
//     std::cout << "\n--- Search: Joh ---\n";
//     manager.searchContact("Joh");

//     // Search by partial email
//     std::cout << "\n--- Search: gmail ---\n";
//     manager.searchContact("gmail");

//     // Delete using exact email
//     std::cout << "\n--- Delete John ---\n";
//     manager.deleteContact("john@gmail.com");

//     // Display contacts after deletion
//     std::cout << "\n--- Contacts After Deletion ---\n";
//     manager.displayAllContacts();

//     return 0;
// }


#include <iostream>
#include "ContactManager.h"

int main()
{
    ContactManager manager;

    manager.loadFromFile();

    // Add contacts
    manager.addContact(Contact("John Smith", "9876543210", "john@gmail.com"));
    manager.addContact(Contact("Johny", "9876543211", "johny@yahoo.com"));
    manager.addContact(Contact("Alice", "9876543212", "alice@gmail.com"));

    // Display all contacts
    std::cout << "\n--- All Contacts ---\n";
    manager.displayAllContacts();

    // Search by partial name
    std::cout << "\n--- Search: Joh ---\n";
    manager.searchContact("Joh");

    // Search by partial email
    std::cout << "\n--- Search: gmail ---\n";
    manager.searchContact("gmail");

    // Delete using exact email
    std::cout << "\n--- Delete John ---\n";
    manager.deleteContact("john@gmail.com");

    // Display contacts after deletion
    std::cout << "\n--- Contacts After Deletion ---\n";
    manager.displayAllContacts();
    
    manager.saveToFile();

    return 0;
}


// #include <iostream>
// #include "ContactManager.h"

// int main()
// {
//     ContactManager manager;

//     // Load previously saved contacts
//     manager.loadFromFile();

//     // Display existing contacts
//     std::cout << "\n--- All Contacts ---\n";
//     manager.displayAllContacts();

//     // Add a new contact
//     manager.addContact(
//         Contact("David", "9876543213", "david@gmail.com"));

//     // Display after adding
//     std::cout << "\n--- After Adding David ---\n";
//     manager.displayAllContacts();

//     // Save contacts
//     manager.saveToFile();

//     return 0;
// }