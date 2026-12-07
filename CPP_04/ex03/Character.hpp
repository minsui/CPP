#ifndef CHARACTER_HPP
#define CHARACTER_HPP

#include <string>
#include "ICharacter.hpp"
#include "AMateria.hpp"

class Character : public ICharacter {

public:
	Character( void );
	Character( std::string const & name );
	Character( const Character & other );
	Character &	operator=( const Character & other );
	virtual ~Character( void );

	virtual std::string const &	getName( void ) const;
	virtual void				equip( AMateria* m );
	virtual void				unequip( int idx );
	virtual void				use( int idx, ICharacter& target );

	AMateria*					getMateria( int idx ) const;

private:
	std::string	_name;
	AMateria*	_inventory[4];

	void		_clearInventory( void );
	void		_copyInventory( const Character & other );

};

#endif
