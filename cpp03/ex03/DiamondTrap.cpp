#include "DiamondTrap.hpp"

DiamondTrap::DiamondTrap() : ClapTrap("default_clap_name")
{
	_hitPoints = FragTrap::getHitPoints();
	_energyPoints = ScavTrap::getEnergyPoints();
	_attackDamage = FragTrap::getAttackDamage();
	std::cout
		<< "Default DiamondTrap Constructor Called"
		<< std::endl;
}

DiamondTrap::DiamondTrap(std::string name) : ClapTrap(name + "_clap_name")
{
	_hitPoints = FragTrap::getHitPoints();
	_energyPoints = ScavTrap::getEnergyPoints();
	_attackDamage = FragTrap::getAttackDamage();
	std::cout
		<< "Name DiamondTrap Constructor Called"
		<< std::endl;
}

DiamondTrap::DiamondTrap(const DiamondTrap &other)
{
	this->_hitPoints = other._hitPoints;
	this->_energyPoints = other._energyPoints;
	this->_attackDamage = other._attackDamage;
	std::cout
		<< "Copy DiamondTrap Constructor Called"
		<< std::endl;
}

DiamondTrap &DiamondTrap::operator=(const DiamondTrap &other)
{
	this->_name = other._name;
	this->_hitPoints = other._hitPoints;
	this->_energyPoints = other._energyPoints;
	this->_attackDamage = other._attackDamage;
}

void DiamondTrap::whoAmI()
{
	std::cout
		<< "DiamondTrap name : "
		<< _name
		<< std::endl
		<< "ClapTrap name : "
		<< ClapTrap::getName()
		<< std::endl;
}

DiamondTrap::~DiamondTrap()
{
	std::cout
		<< "DiamondTrap Destructor Called"
		<< std::endl;
}
