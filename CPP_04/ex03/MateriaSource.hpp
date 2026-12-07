#ifndef MATERIASOURCE_HPP
#define MATERIASOURCE_HPP

#include "IMateriaSource.hpp"
#include "AMateria.hpp"

class MateriaSource : public IMateriaSource {

public:
	MateriaSource( void );
	MateriaSource( const MateriaSource & other );
	MateriaSource &	operator=( const MateriaSource & other );
	virtual ~MateriaSource( void );

	virtual void		learnMateria( AMateria* m );
	virtual AMateria*	createMateria( std::string const & type );

private:
	AMateria*	_templates[4];

	void		_clear( void );

};

#endif
