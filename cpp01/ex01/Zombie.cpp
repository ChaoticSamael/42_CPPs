#include "Zombie.hpp"

Zombie::Zombie(std::string name): _name(name)
{
}

Zombie::Zombie()
{
}

Zombie::~Zombie()
{
	std::cout
	<< _name
	<< " is dead... again :("
	<< std::endl;
}

void	Zombie::setZombieHorde(Zombie *zombieHorde, int N, std::string name)
{
	for (int i = 0; i < N; i++)
		zombieHorde[i]._name = name;
}

void	Zombie::announce(void)
{
	std::cout
	<< _name
	<< ": BraiiiiiiinnnzzzZ..."
	<< std::endl;
}
