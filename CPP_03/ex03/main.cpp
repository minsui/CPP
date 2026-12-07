#include "DiamondTrap.hpp"
#include <iostream>

int	main( void )
{
	std::cout << "--- DiamondTrap (ClapTrap built once) ---" << std::endl;
	{
		DiamondTrap	diamond("Shiny");

		diamond.printStatus();
		diamond.whoAmI();
		diamond.attack("Enemy");
		diamond.takeDamage(40);
		diamond.beRepaired(15);
		diamond.guardGate();
		diamond.highFivesGuys();
		diamond.printStatus();
	}

	std::cout << std::endl << "--- DiamondTrap copy / assignment ---" << std::endl;
	{
		DiamondTrap	a("Alpha");
		DiamondTrap	b(a);
		DiamondTrap	c;

		b.whoAmI();
		c = a;
		c.whoAmI();
		c.printStatus();
	}

	std::cout << std::endl << "--- polymorphic delete ---" << std::endl;
	{
		ClapTrap	*ptr = new DiamondTrap("Poly");

		ptr->attack("Someone");
		delete ptr;
	}
	return 0;
}
