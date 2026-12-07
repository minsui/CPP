#include "Point.hpp"

static Fixed	cross( Point const & p1, Point const & p2, Point const & p3 )
{
	return ( p2.getX() - p1.getX() ) * ( p3.getY() - p1.getY() )
		 - ( p2.getY() - p1.getY() ) * ( p3.getX() - p1.getX() );
}

bool	bsp( Point const a, Point const b, Point const c, Point const point )
{
	Fixed	zero( 0 );
	Fixed	d1 = cross( a, b, point );
	Fixed	d2 = cross( b, c, point );
	Fixed	d3 = cross( c, a, point );

	if ( d1 == zero || d2 == zero || d3 == zero )
		return false;

	bool	allPositive = ( d1 > zero ) && ( d2 > zero ) && ( d3 > zero );
	bool	allNegative = ( d1 < zero ) && ( d2 < zero ) && ( d3 < zero );

	return allPositive || allNegative;
}
