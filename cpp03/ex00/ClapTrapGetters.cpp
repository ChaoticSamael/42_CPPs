#include "ClapTrap.hpp"

std::string ClapTrap::getName(void)
{
	return _name;
}

unsigned int ClapTrap::getHitPoints(void)
{
	return _hitPoints;
}

unsigned int ClapTrap::getEnergyPoints(void)
{
	return _energyPoints;
}

unsigned int ClapTrap::getAttackDamage(void)
{
	return _attackDamage;
}
