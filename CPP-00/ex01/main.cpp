#include <iostream>
#include <string>

int	main(void)
{
	std::string	cmd;
	bool	exit = false;

	while (exit != true)
	{
		std::cout << "Type a command: ";
		if (!std::getline(std::cin, cmd))
		{
			std::cout << "\n";
			return (0);
		}
		if (cmd == "EXIT")
		{
			std::cout << "Bye Bye!\n";
			return (0);
		}
	}
	return (0);
}
