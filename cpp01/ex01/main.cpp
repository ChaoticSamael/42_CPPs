#include "Zombie.h"

int	main()

{
	int N = 7;
	Zombie	*Dani = zombieHorde(N, "Dani");
	// Zombie *noahBuddy = newZombie("Noah Buddy");
	for (int i=0; i<N; i++)
		Dani[i].announce();
	delete[] Dani;
	return 0;
}