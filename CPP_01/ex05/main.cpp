#include "Harl.hpp"
#include <iostream>

int	main( void )
{
	Harl		harl;
	std::string	tests[6] = { "DEBUG", "INFO", "WARNING", "ERROR", "debug", "UNKNOWN" };

	for ( int i = 0; i < 6; i++ )
	{
		std::cout << "complain(\"" << tests[i] << "\"):" << std::endl;
		harl.complain(tests[i]);
		std::cout << std::endl;
	}
	return 0;
}
