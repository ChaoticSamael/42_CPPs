#include "ClapTrap.hpp"

ClapTrap::ClapTrap() : _name("default")
{
	_hitPoints = 10;
	_energyPoints = 10;
	_attackDamage = 0;
	std::cout
		<< "Default ClapTrap Constructor Called"
		<< std::endl;
}

ClapTrap::ClapTrap(std::string name) : _name(name)
{
	_hitPoints = 10;
	_energyPoints = 10;
	_attackDamage = 0;
	std::cout
		<< "Name ClapTrap Constructor Called"
		<< std::endl;
}

ClapTrap::ClapTrap(const ClapTrap &other) : _name(other._name)
{
	this->_hitPoints = other._hitPoints;
	this->_energyPoints = other._energyPoints;
	this->_attackDamage = other._attackDamage;
	std::cout
		<< "Copy ClapTrap Constructor Called"
		<< std::endl;
}

ClapTrap &ClapTrap::operator=(const ClapTrap &other)
{
	this->_name = other._name;
	this->_hitPoints = other._hitPoints;
	this->_energyPoints = other._energyPoints;
	this->_attackDamage = other._attackDamage;
	return (*this);
}

ClapTrap::~ClapTrap()
{
	std::cout
		<< "ClapTrap Destructor Called"
		<< std::endl;
}

bool ClapTrap::offline(void)
{
	if (_energyPoints && _hitPoints)
		return false;
	std::cout
		<< "ClapTrap "
		<< _name
		<< " is not functional at the moment."
		<< std::endl;
	return false;
}

void ClapTrap::attack(const std::string &target)
{
	if (offline())
		return;
	this->_energyPoints--;
	std::cout
		<< "ClapTrap "
		<< _name
		<< " attacks "
		<< target
		<< ", causing "
		<< _attackDamage
		<< " points of damage!"
		<< std::endl;
}

void ClapTrap::takeDamage(unsigned int amount)
{
	if (offline())
		return;
	if (amount >= _hitPoints)
	{
		std::cout
			<< "ClapTrap "
			<< _name
			<< " is down."
			<< std::endl;
		_hitPoints = 0;
		return;
	}
	else
		this->_hitPoints = _hitPoints - amount;
	std::cout
		<< "ClapTrap "
		<< _name
		<< " is attacked, taking "
		<< amount
		<< " points of damage!"
		<< std::endl;
}

void ClapTrap::beRepaired(unsigned int amount)
{
	if (offline())
		return;
	this->_energyPoints--;
	this->_hitPoints = _hitPoints + amount;
	std::cout
		<< "ClapTrap "
		<< _name
		<< " is repaired, regaining "
		<< amount
		<< " hit points!"
		<< std::endl;
}
