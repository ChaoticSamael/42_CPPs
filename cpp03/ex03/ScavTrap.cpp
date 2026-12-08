#include "ScavTrap.hpp"

ScavTrap::ScavTrap() : ClapTrap("default")
{
	_hitPoints = 100;
	_energyPoints = 50;
	_attackDamage = 20;
	std::cout
		<< "Default ScavTrap Constructor Called"
		<< std::endl;
}

ScavTrap::ScavTrap(std::string name) : ClapTrap(name)
{
	_hitPoints = 100;
	_energyPoints = 50;
	_attackDamage = 20;
	std::cout
		<< "Nmae ScavTrap Constructor Called"
		<< std::endl;
}

ScavTrap::ScavTrap(const ScavTrap &other) : ClapTrap(other)
{
	this->_hitPoints = other._hitPoints;
	this->_energyPoints = other._energyPoints;
	this->_attackDamage = other._attackDamage;
	std::cout
		<< "Copy ScavTrap Constructor Called"
		<< std::endl;
}

ScavTrap &ScavTrap::operator=(const ScavTrap &other)
{
	this->_name = other._name;
	this->_hitPoints = other._hitPoints;
	this->_energyPoints = other._energyPoints;
	this->_attackDamage = other._attackDamage;
	return *this;
}

void ScavTrap::guardGate()
{
	std::cout
		<< "ScavTrap "
		<< _name
		<< " is now in keeper mode."
		<< std::endl;
}

ScavTrap::~ScavTrap()
{
	std::cout
		<< "ScavTrap Destructor Called"
		<< std::endl;
}
