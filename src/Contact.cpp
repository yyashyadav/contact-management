#include "Contact.h"
#include <iostream>

// Constructor implementation
Contact::Contact(std::string name, std::string phone, std::string email) {
    this->name = name;
    this->phone = phone;
    this->email = email;
}

// Getter implementations
std::string Contact::getName() const {
    return name;
}

std::string Contact::getPhone() const {
    return phone;
}

std::string Contact::getEmail() const {
    return email;
}

// Display contact details
void Contact::display() const {
    std::cout << "Name: " << name << std::endl;
    std::cout << "Phone: " << phone << std::endl;
    std::cout << "Email: " << email << std::endl;
}