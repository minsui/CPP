#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include <iostream>

int	main( void )
{
	std::cout << "===== Animal is abstract =====" << std::endl;
	std::cout << "Animal a; -> does not compile (pure virtual makeSound)" << std::endl << std::endl;

	std::cout << "===== subject test =====" << std::endl;
	{
		const Animal	*j = new Dog();
		const Animal	*i = new Cat();

		delete j;
		delete i;
	}

	std::cout << std::endl << "===== array of animals =====" << std::endl;
	{
		const int	size = 4;
		Animal		*animals[size];

		for ( int i = 0; i < size; i++ )
		{
			if ( i < size / 2 )
				animals[i] = new Dog();
			else
				animals[i] = new Cat();
		}
		std::cout << "--- sounds ---" << std::endl;
		for ( int i = 0; i < size; i++ )
			animals[i]->makeSound();
		std::cout << "--- delete as Animal ---" << std::endl;
		for ( int i = 0; i < size; i++ )
			delete animals[i];
	}

	std::cout << std::endl << "===== deep copy (copy constructor) =====" << std::endl;
	{
		Dog	original;

		original.setIdea(0, "Chase the ball");
		Dog	copy(original);
		original.setIdea(0, "Sleep all day");

		std::cout << "original idea[0]: " << original.getIdea(0) << std::endl;
		std::cout << "copy     idea[0]: " << copy.getIdea(0) << std::endl;
		std::cout << "original brain:   " << original.getBrain() << std::endl;
		std::cout << "copy     brain:   " << copy.getBrain() << std::endl;
	}

	std::cout << std::endl << "===== deep copy (assignment) =====" << std::endl;
	{
		Cat	a;
		Cat	b;

		a.setIdea(1, "Knock the cup off the table");
		b = a;
		a.setIdea(1, "Ignore the human");

		std::cout << "a idea[1]: " << a.getIdea(1) << std::endl;
		std::cout << "b idea[1]: " << b.getIdea(1) << std::endl;
		std::cout << "a brain:   " << a.getBrain() << std::endl;
		std::cout << "b brain:   " << b.getBrain() << std::endl;
	}

	std::cout << std::endl << "===== scope copy =====" << std::endl;
	{
		Dog	basic;
		{
			Dog	tmp = basic;
		}
		basic.makeSound();
	}
	return 0;
}
