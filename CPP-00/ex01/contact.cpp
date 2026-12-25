#include <iomanip>
#include <iostream>
#include "contact.hpp"

Contact::Contact()
	:	first_name(),
		last_name(),
		nickname(),
		phone(),
		email(),
		age(0) {}

Contact::Contact(std::string first_name,
				std::string last_name,
				std::string nickname,
				std::string phone,
				std::string email,
				int age)
	:	first_name(first_name),
		last_name(last_name),
		nickname(nickname),
		phone(phone),
		email(email),
		age(age) {}

void	Contact::print() {
	std::cout << "First Name: " << first_name << std::endl;
	std::cout << std::setw(12) << "Last Name: " << last_name << std::endl;
	std::cout << std::setw(12) << "Nickname: " << nickname << std::endl;
	std::cout << std::setw(12) << "Phone: " << phone << std::endl;
	std::cout << std::setw(12) << "Email: " << email << std::endl;
	std::cout << std::setw(12) << "Age: " << age << std::endl;
}
