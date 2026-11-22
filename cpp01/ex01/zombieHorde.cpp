#include "Zombie.h"

Zombie* zombieHorde( int N, std::string name )
{
	Zombie	*zombieHorde;
	zombieHorde = new Zombie[N];
	zombieHorde->setZombieHorde(zombieHorde, N, name);
	// for (int i = 0; i == N; i++)
		// zombieHorde[i]._name = name;
	return zombieHorde;
}