#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP

#include "contact.hpp"

class PhoneBook {
public:
	PhoneBook();
	void add(const Contact& contact);
private:
	Contact	contacts[8];
	int		curr_index;
};

#endif
