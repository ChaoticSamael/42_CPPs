#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include <iostream>

int main()
{
	ClapTrap doctor("The Doctor");
	ClapTrap master("The Master");

	doctor.attack("The Master");
	doctor.takeDamage(7);
	doctor.beRepaired(4);
	doctor.takeDamage(7);
	doctor.beRepaired(2);
	doctor.attack("The Master");
	doctor.takeDamage(3);

	master.attack("The Doctor");
	master.takeDamage(9);
	for (int i = 0; i < 6; i++)
	{
		master.beRepaired(1);
		master.attack("The Doctor");
	}
	master.attack("The Doctor");
}
