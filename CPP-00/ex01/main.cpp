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
			std::cout << std::endl;
			exit = true;
		}
		else if (cmd == "EXIT")
			exit = true;
	}
	return (0);
}
