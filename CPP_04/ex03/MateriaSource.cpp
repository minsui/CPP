#include "MateriaSource.hpp"

MateriaSource::MateriaSource( void )
{
	for ( int i = 0; i < 4; i++ )
		_templates[i] = NULL;
}

MateriaSource::MateriaSource( const MateriaSource & other )
{
	for ( int i = 0; i < 4; i++ )
		_templates[i] = other._templates[i] ? other._templates[i]->clone() : NULL;
}

MateriaSource &	MateriaSource::operator=( const MateriaSource & other )
{
	if ( this != &other )
	{
		_clear();
		for ( int i = 0; i < 4; i++ )
			_templates[i] = other._templates[i] ? other._templates[i]->clone() : NULL;
	}
	return *this;
}

MateriaSource::~MateriaSource( void )
{
	_clear();
}

void	MateriaSource::_clear( void )
{
	for ( int i = 0; i < 4; i++ )
	{
		delete _templates[i];
		_templates[i] = NULL;
	}
}

void	MateriaSource::learnMateria( AMateria* m )
{
	if ( m == NULL )
		return ;
	for ( int i = 0; i < 4; i++ )
	{
		if ( _templates[i] == m )
			return ;
	}
	for ( int i = 0; i < 4; i++ )
	{
		if ( _templates[i] == NULL )
		{
			_templates[i] = m;
			return ;
		}
	}
	delete m;
}

AMateria*	MateriaSource::createMateria( std::string const & type )
{
	for ( int i = 0; i < 4; i++ )
	{
		if ( _templates[i] && _templates[i]->getType() == type )
			return _templates[i]->clone();
	}
	return 0;
}
