#ifndef CONTACT_H
#define CONTACT_H

#include <string>

class Contact
{
private:
    std::string name;
    std::string phone;
    std::string email;

public:
    Contact(std::string name, std::string phone, std::string email);

    std::string getName() const;
    std::string getPhone() const;
    std::string getEmail() const;

    void display() const;
};

#endif