#include "AMateria.hpp"
#include "Ice.hpp"
#include "Cure.hpp"
#include "ICharacter.hpp"
#include "Character.hpp"
#include "IMateriaSource.hpp"
#include "MateriaSource.hpp"
#include <iostream>

static void	subjectTest( void )
{
	IMateriaSource	*src = new MateriaSource();
	src->learnMateria(new Ice());
	src->learnMateria(new Cure());

	ICharacter		*me = new Character("me");

	AMateria		*tmp;
	tmp = src->createMateria("ice");
	me->equip(tmp);
	tmp = src->createMateria("cure");
	me->equip(tmp);

	ICharacter		*bob = new Character("bob");

	me->use(0, *bob);
	me->use(1, *bob);

	delete bob;
	delete me;
	delete src;
}

static void	inventoryTest( void )
{
	MateriaSource	src;
	src.learnMateria(new Ice());
	src.learnMateria(new Cure());

	Character	alice("alice");
	Character	target("target");

	std::cout << "unknown type -> " << ( src.createMateria("fire") == 0 ? "NULL" : "not NULL" ) << std::endl;

	for ( int i = 0; i < 4; i++ )
		alice.equip(src.createMateria( i % 2 == 0 ? "ice" : "cure" ));

	AMateria	*extra = src.createMateria("ice");
	alice.equip(extra);
	std::cout << "equip on full inventory: ignored" << std::endl;
	delete extra;

	for ( int i = 0; i < 4; i++ )
		alice.use(i, target);

	std::cout << "use invalid indexes (-1, 4): nothing happens" << std::endl;
	alice.use(-1, target);
	alice.use(4, target);

	AMateria	*dropped = alice.getMateria(1);
	alice.unequip(1);
	std::cout << "after unequip(1), use(1): nothing happens" << std::endl;
	alice.use(1, target);
	alice.unequip(1);
	delete dropped;

	alice.equip(src.createMateria("ice"));
	std::cout << "re-equip into slot 1:" << std::endl;
	alice.use(1, target);
}

static void	deepCopyTest( void )
{
	MateriaSource	src;
	src.learnMateria(new Ice());
	src.learnMateria(new Cure());

	Character	original("original");
	Character	target("target");
	original.equip(src.createMateria("ice"));

	Character	copy(original);
	std::cout << "original slot0: " << original.getMateria(0) << std::endl;
	std::cout << "copy     slot0: " << copy.getMateria(0) << std::endl;

	Character	assigned("assigned");
	assigned.equip(src.createMateria("cure"));
	assigned.equip(src.createMateria("cure"));
	assigned = original;
	std::cout << "assigned name: " << assigned.getName() << std::endl;
	assigned.use(0, target);
	assigned.use(1, target);

	original.equip(src.createMateria("cure"));
	std::cout << "original has slot1, copy doesn't:" << std::endl;
	original.use(1, target);
	copy.use(1, target);
}

static void	sourceFullTest( void )
{
	MateriaSource	src;

	for ( int i = 0; i < 5; i++ )
		src.learnMateria(new Ice());
	AMateria	*m = src.createMateria("ice");
	std::cout << "source full (5th learn deleted), create ice -> " << m->getType() << std::endl;
	delete m;
}

int	main( void )
{
	std::cout << "===== subject test =====" << std::endl;
	subjectTest();
	std::cout << std::endl << "===== inventory test =====" << std::endl;
	inventoryTest();
	std::cout << std::endl << "===== deep copy test =====" << std::endl;
	deepCopyTest();
	std::cout << std::endl << "===== source full test =====" << std::endl;
	sourceFullTest();
	return 0;
}
