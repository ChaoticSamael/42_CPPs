#include "Zombie.h"

int	main()
{
	Zombie *noahBuddy = newZombie("Noah Buddy");
	noahBuddy->announce();
	randomChump("Polithemos");
	delete noahBuddy;
	return 0;
}