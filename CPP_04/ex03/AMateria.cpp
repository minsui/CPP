#include "AMateria.hpp"
#include <iostream>

AMateria::AMateria( void ) : _type("unknown")
{
}

AMateria::AMateria( std::string const & type ) : _type(type)
{
}

AMateria::AMateria( const AMateria & other ) : _type(other._type)
{
}

AMateria &	AMateria::operator=( const AMateria & other )
{
	(void)other;
	return *this;
}

AMateria::~AMateria( void )
{
}

std::string const &	AMateria::getType( void ) const
{
	return _type;
}

void	AMateria::use( ICharacter& target )
{
	std::cout << "* uses an unknown materia on " << target.getName() << " *" << std::endl;
}
