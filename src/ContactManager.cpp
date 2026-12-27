#include "ContactManager.h"
#include <iostream>
#include <algorithm>
#include <cctype>
#include <fstream>

// std::transform(first, last, destination, operation);
// this is the lambda function [](unsigned char c)

// std::remove_if() checks each element using the lambda.
// Returns true for elements that should be removed and false for elements to keep.
// It rearranges the elements and returns an iterator (newEnd) pointing to the new logical end.
// Note: It does not actually delete elements or reduce the vector's size.

// Important file modes:

// Mode.                     Meaning

//std::ios::out              Open for writing

// std::ios::in              Open for reading

// std::ios::app             Append data at the end

// std::ios::trunc           Erase existing contents when opening for output

// std::ios::binary.         Open in binary mode

void ContactManager::addContact(const Contact &contact)
{
    contacts.push_back(contact);
}

void ContactManager::displayAllContacts() const
{
    if (contacts.empty())
    {
        std::cout << "No contacts available.\n";
        return;
    }

    for (const Contact &contact : contacts)
    {
        contact.display();
        std::cout << "------------------\n";
    }
}

void ContactManager::searchContact(const std::string &query) const
{
    std::string searchQuery = query;

    // Convert search query to lowercase
    std::transform(searchQuery.begin(), searchQuery.end(),
                   searchQuery.begin(),
                   [](unsigned char c)
                   {
                       return std::tolower(c);
                   });

    bool found = false;

    for (const Contact &contact : contacts)
    {
        std::string name = contact.getName();
        std::string email = contact.getEmail();

        // Convert name and email to lowercase
        std::transform(name.begin(), name.end(), name.begin(),
                       [](unsigned char c)
                       {
                           return std::tolower(c);
                       });

        std::transform(email.begin(), email.end(), email.begin(),
                       [](unsigned char c)
                       {
                           return std::tolower(c);
                       });

        // Check for partial match in name or email
        if (name.find(searchQuery) != std::string::npos ||
            email.find(searchQuery) != std::string::npos)
        {

            contact.display();
            std::cout << "------------------\n";
            found = true;
        }
    }

    if (!found)
    {
        std::cout << "No matching contact found.\n";
    }
}



void ContactManager::deleteContact(const std::string &query)
{
    auto newEnd = std::remove_if(
        contacts.begin(),
        contacts.end(),
        [&query](const Contact &contact)
        {
            return contact.getName() == query ||
                   contact.getEmail() == query;
        });

    if (newEnd == contacts.end())
    {
        std::cout << "No matching contact found.\n";
        return;
    }

    contacts.erase(newEnd, contacts.end());

    std::cout << "Contact deleted successfully.\n";
}

void ContactManager::saveToFile() const
{
    std::ofstream file("contacts.txt");

    if (!file.is_open())
    {
        std::cout << "Unable to open file for saving.\n";
        return;
    }

    for (const Contact &contact : contacts)
    {
        file << contact.getName() << '\n';
        file << contact.getPhone() << '\n';
        file << contact.getEmail() << '\n';
    }

    file.close();

    std::cout << "Contacts saved successfully.\n";
}

void ContactManager::loadFromFile()
{
    std::ifstream file("contacts.txt");

    if (!file.is_open())
    {
        std::cout << "No existing contacts file found.\n";
        return;
    }

    std::string name, phone, email;

    while (
        std::getline(file, name) &&
        std::getline(file, phone) &&
        std::getline(file, email))
    {
        Contact contact(name, phone, email);
        contacts.push_back(contact);
    }

    file.close();

    std::cout << "Contacts loaded successfully.\n";
}