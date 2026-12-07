#include "Point.hpp"
#include <iostream>

static void	test( const char * label, Point const & a, Point const & b, Point const & c,
					Point const & p, bool expected )
{
	bool	result = bsp( a, b, c, p );

	std::cout << ( result == expected ? "OK   " : "FAIL " )
			  << label << " -> " << ( result ? "inside" : "outside" ) << std::endl;
}

int	main( void )
{
	Point	a( 0.0f, 0.0f );
	Point	b( 10.0f, 0.0f );
	Point	c( 0.0f, 10.0f );

	test( "(1, 1)       inside",          a, b, c, Point( 1.0f, 1.0f ), true );
	test( "(2.5, 3.5)   inside",          a, b, c, Point( 2.5f, 3.5f ), true );
	test( "(4.9, 4.9)   inside near edge", a, b, c, Point( 4.9f, 4.9f ), true );
	test( "(5, 5)       on hypotenuse",   a, b, c, Point( 5.0f, 5.0f ), false );
	test( "(5, 0)       on edge",         a, b, c, Point( 5.0f, 0.0f ), false );
	test( "(0, 0)       vertex",          a, b, c, Point( 0.0f, 0.0f ), false );
	test( "(10, 0)      vertex",          a, b, c, Point( 10.0f, 0.0f ), false );
	test( "(6, 6)       outside",         a, b, c, Point( 6.0f, 6.0f ), false );
	test( "(-1, 1)      outside",         a, b, c, Point( -1.0f, 1.0f ), false );
	test( "reversed vertex order",        c, b, a, Point( 1.0f, 1.0f ), true );

	return 0;
}
