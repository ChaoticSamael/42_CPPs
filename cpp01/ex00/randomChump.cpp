#include "Zombie.h"

void randomChump( std::string name )
{
	Zombie	nobody(name);
	nobody.announce();
}