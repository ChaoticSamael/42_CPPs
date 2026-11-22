#include "Harl.hpp"

Harl::Harl(/* args */)
{
}

Harl::~Harl()
{
}

void	Harl::debug(void)
{
	std::cout
	<< "[ DEBUG ]"
	<< std::endl
	<< "I love having extra bacon for my 7XL-double-cheese-triple-pickle-special-ketchup burger. I really do!"
	<< std::endl;
}

void	Harl::info(void)
{
	std::cout
	<< "[ INFO ]"
	<< std::endl
	<< "I cannot believe adding extra bacon costs more money. You didn’t put enough bacon in my burger! If you did, I wouldn’t be asking for more!"
	<< std::endl;
}

void	Harl::warning(void)
{
	std::cout
	<< "[ WARNING ]"
	<< std::endl
	<< "I think I deserve to have some extra bacon for free. I’ve been coming for years, whereas you started working here just last month."
	<< std::endl;
}

void	Harl::error(void)
{
	std::cout
	<< "[ ERROR ]"
	<< std::endl
	<< "This is unacceptable! I want to speak to the manager now."
	<< std::endl;
}

void	Harl::complain(std::string level)
{
	int i = 0;
	Level	table[4] = {
		{"DEBUG", &Harl::debug},
		{"INFO", &Harl::info},
		{"WARNING", &Harl::warning},
		{"ERROR", &Harl::error}
	};
	
	while (i<4 && table[i].level != level)
		i++;
	switch (i)
	{
	case 0:
		(this->*(table[0].func))();
		// fall-through
	case 1:
		(this->*(table[1].func))();
		// fall-through
	case 2:
		(this->*(table[2].func))();
		// fall-through
	case 3:
		(this->*(table[3].func))();
		break;

	default:
		std::cout
		<< "[ Probably complaining about insignificant problems ]"
		<< std::endl;
		break;
	}
		// {
		// 	std::cout
		// 	<< "[ " << level << " ]"
		// 	<< std::endl;
		// 	return (this->*(table[i].func))();
		// }
	// }
}
