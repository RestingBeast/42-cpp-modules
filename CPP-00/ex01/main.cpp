#include <iostream>
#include "phonebook.hpp"

void	add_contact()
{
}

void	search_contact()
{
}

int	main(void)
{
	std::string	cmd;
	PhoneBook pb = PhoneBook();
	bool		exit = false;

	while (exit != true)
	{
		std::cout << "Type a command: ";
		if (!std::getline(std::cin, cmd))
		{
			std::cout << std::endl;
			exit = true;
		}
		else if (cmd == "ADD")
			exit = false;
		else if (cmd == "SEARCH")
			exit = false;
		else if (cmd == "EXIT")
			exit = true;
	}
	return (0);
}
