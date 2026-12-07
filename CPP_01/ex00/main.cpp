#include "Zombie.hpp"
#include <iostream>

int	main( void )
{
	std::cout << "--- heap ---" << std::endl;
	Zombie	*heapZombie = newZombie("Foo");
	heapZombie->announce();

	std::cout << "--- stack ---" << std::endl;
	randomChump("Bar");

	std::cout << "--- delete heap ---" << std::endl;
	delete heapZombie;

	return 0;
}
