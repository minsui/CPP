#include "ScavTrap.hpp"
#include <iostream>

int	main( void )
{
	std::cout << "--- ClapTrap ---" << std::endl;
	{
		ClapTrap	clap("Clappy");

		clap.attack("Target");
		clap.printStatus();
	}

	std::cout << std::endl << "--- ScavTrap (construction chain) ---" << std::endl;
	{
		ScavTrap	scav("Serena");

		scav.printStatus();
		scav.attack("Intruder");
		scav.takeDamage(30);
		scav.beRepaired(10);
		scav.guardGate();
		scav.printStatus();
	}

	std::cout << std::endl << "--- ScavTrap copy / assignment ---" << std::endl;
	{
		ScavTrap	a("Alpha");
		ScavTrap	b(a);
		ScavTrap	c;

		c = a;
		c.printStatus();
	}

	std::cout << std::endl << "--- polymorphic delete ---" << std::endl;
	{
		ClapTrap	*ptr = new ScavTrap("Poly");

		ptr->attack("Someone");
		delete ptr;
	}
	return 0;
}
