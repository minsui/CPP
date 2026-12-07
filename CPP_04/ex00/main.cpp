#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"
#include <iostream>

int	main( void )
{
	std::cout << "===== subject test =====" << std::endl;
	{
		const Animal	*meta = new Animal();
		const Animal	*j = new Dog();
		const Animal	*i = new Cat();

		std::cout << j->getType() << " " << std::endl;
		std::cout << i->getType() << " " << std::endl;
		i->makeSound();
		j->makeSound();
		meta->makeSound();

		delete meta;
		delete j;
		delete i;
	}

	std::cout << std::endl << "===== wrong animal test =====" << std::endl;
	{
		const WrongAnimal	*meta = new WrongAnimal();
		const WrongAnimal	*i = new WrongCat();

		std::cout << i->getType() << " " << std::endl;
		i->makeSound();
		meta->makeSound();

		delete meta;
		delete i;
	}

	std::cout << std::endl << "===== WrongCat used directly =====" << std::endl;
	{
		WrongCat	wc;

		wc.makeSound();
	}

	std::cout << std::endl << "===== copy / assignment =====" << std::endl;
	{
		Dog	a;
		Dog	b(a);
		Cat	c;
		Cat	d;

		d = c;
		std::cout << b.getType() << " / " << d.getType() << std::endl;
		b.makeSound();
		d.makeSound();
	}
	return 0;
}
