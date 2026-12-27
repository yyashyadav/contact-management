#ifndef CONTACT_MANAGER_H
#define CONTACT_MANAGER_H

#include <vector>
#include "Contact.h"

class ContactManager
{
private:
    std::vector<Contact> contacts;

public:
    void addContact(const Contact &contact);
    void displayAllContacts() const;
    void searchContact(const std::string &query) const;
    void deleteContact(const std::string &query);

    // File handling
    void saveToFile() const;
    void loadFromFile();
};
#endif