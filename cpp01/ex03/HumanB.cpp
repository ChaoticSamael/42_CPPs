#include "HumanB.hpp"

HumanB::HumanB(std::string name):_weapon(NULL)
{
	_name = name;
}

HumanB::~HumanB()
{
}

void	HumanB::attack()
{
	std::cout
	<< _name
	<< " attacks with their ";
	if (_weapon)
	{
		std::cout
		<< _weapon->getType()
		<< std::endl;
	}
	else
	{
		std::cout
		<< ". . . fuck :("
		<< std::endl;
	}
}

void	HumanB::setWeapon(Weapon &weapon)
{
	_weapon = &weapon;
}