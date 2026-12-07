#include "Zombie.hpp"
#include <iostream>

int	main( void )
{
	int		N = 5;
	Zombie	*horde = zombieHorde(N, "Walker");

	if ( horde == NULL )
		return 1;

	for ( int i = 0; i < N; i++ )
		horde[i].announce();

	delete [] horde;

	if ( zombieHorde(0, "Nobody") == NULL )
		std::cout << "zombieHorde(0) returned NULL" << std::endl;

	return 0;
}
