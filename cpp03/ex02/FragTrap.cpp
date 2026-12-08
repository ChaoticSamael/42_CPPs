#include "FragTrap.hpp"

FragTrap::FragTrap() : ClapTrap("default")
{
}

FragTrap::FragTrap(std::string name) : ClapTrap(name)
{
	// _name = name;
	_hitPoints = 100;
	_energyPoints = 100;
	_attackDamage = 30;
}

FragTrap::FragTrap(const FragTrap &other) : ClapTrap(other)
{
	// this->_name = other._name;
	this->_hitPoints = other._hitPoints;
	this->_energyPoints = other._energyPoints;
	this->_attackDamage = other._attackDamage;
}

FragTrap &FragTrap::operator=(const FragTrap &other)
{
	this->_name = other._name;
	this->_hitPoints = other._hitPoints;
	this->_energyPoints = other._energyPoints;
	this->_attackDamage = other._attackDamage;
}

void FragTrap::highFivesGuys()
{
	std::cout
		<< "FragTrap "
		<< _name
		<< " is requesting high-fives in a positive way."
		<< std::endl;
}

FragTrap::~FragTrap()
{
	std::cout
		<< "FragTrap Destructor Called"
		<< std::endl;
}
