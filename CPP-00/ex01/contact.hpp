#ifndef CONTACT_HPP
# define CONTACT_HPP

#include <string>

class Contact {
public:
	Contact();
	Contact(std::string first_name,
			std::string last_name,
			std::string nickname,
			std::string phone,
			std::string email,
			int age);
	void	print();
private:
	std::string	first_name;
	std::string	last_name;
	std::string	nickname;
	std::string	phone;
	std::string	email;
	int		age;
};

#endif
