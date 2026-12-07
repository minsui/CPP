#include "ScavTrap.hpp"
#include "FragTrap.hpp"
#include <iostream>

int	main( void )
{
	std::cout << "--- FragTrap (construction chain) ---" << std::endl;
	{
		FragTrap	frag("Fraggy");

		frag.printStatus();
		frag.attack("Enemy");
		frag.takeDamage(50);
		frag.beRepaired(20);
		frag.highFivesGuys();
		frag.printStatus();
	}

	std::cout << std::endl << "--- FragTrap copy / assignment ---" << std::endl;
	{
		FragTrap	a("Alpha");
		FragTrap	b(a);
		FragTrap	c;

		c = a;
		c.printStatus();
	}

	std::cout << std::endl << "--- ScavTrap still works ---" << std::endl;
	{
		ScavTrap	scav("Serena");

		scav.attack("Intruder");
		scav.guardGate();
	}

	std::cout << std::endl << "--- polymorphic delete ---" << std::endl;
	{
		ClapTrap	*ptr = new FragTrap("Poly");

		ptr->attack("Someone");
		delete ptr;
	}
	return 0;
}
