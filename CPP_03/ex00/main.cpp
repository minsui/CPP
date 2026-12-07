#include "ClapTrap.hpp"
#include <iostream>

int	main( void )
{
	std::cout << "--- construction ---" << std::endl;
	ClapTrap	a("Clappy");
	ClapTrap	b(a);
	ClapTrap	c;

	c = a;

	std::cout << std::endl << "--- actions ---" << std::endl;
	a.printStatus();
	a.attack("Target");
	a.takeDamage(3);
	a.beRepaired(2);
	a.printStatus();

	std::cout << std::endl << "--- run out of energy ---" << std::endl;
	for ( int i = 0; i < 9; i++ )
		a.attack("Dummy");
	a.attack("Dummy");
	a.beRepaired(1);
	a.printStatus();

	std::cout << std::endl << "--- run out of hit points ---" << std::endl;
	b.takeDamage(100);
	b.takeDamage(1);
	b.attack("Ghost");
	b.beRepaired(5);
	b.printStatus();

	std::cout << std::endl << "--- destruction ---" << std::endl;
	return 0;
}
