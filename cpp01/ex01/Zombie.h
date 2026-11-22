# ifndef 	ZOMBIE_HPP
# define	ZOMBIE_HPP
#include "Zombie.hpp"


Zombie* newZombie( std::string name );
void randomChump( std::string name );
Zombie* zombieHorde( int N, std::string name );

#endif