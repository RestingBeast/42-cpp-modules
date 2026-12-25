#include "phonebook.hpp"

PhoneBook::PhoneBook()
	:	contacts(),
		curr_index(0) {}

void	PhoneBook::add(const Contact& contact) {
	contacts[curr_index] = contact;
	if (curr_index == 7)
		curr_index = 0;
	else
		curr_index++;
}
