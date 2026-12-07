#include <iostream>
#include <fstream>
#include <sstream>
#include <string>

static std::string	replaceAll( const std::string & content, const std::string & s1, const std::string & s2 )
{
	std::string	result;
	size_t		start = 0;
	size_t		found;

	while ( ( found = content.find(s1, start) ) != std::string::npos )
	{
		result += content.substr(start, found - start);
		result += s2;
		start = found + s1.length();
	}
	result += content.substr(start);
	return result;
}

int	main( int ac, char **av )
{
	if ( ac != 4 )
	{
		std::cerr << "Usage: " << av[0] << " <filename> <s1> <s2>" << std::endl;
		return 1;
	}

	std::string	filename = av[1];
	std::string	s1 = av[2];
	std::string	s2 = av[3];

	if ( s1.empty() )
	{
		std::cerr << "Error: s1 must not be empty" << std::endl;
		return 1;
	}

	std::ifstream	infile(filename.c_str());
	if ( !infile.is_open() )
	{
		std::cerr << "Error: cannot open " << filename << std::endl;
		return 1;
	}

	std::stringstream	buffer;
	buffer << infile.rdbuf();
	infile.close();

	std::string		outname = filename + ".replace";
	std::ofstream	outfile(outname.c_str());
	if ( !outfile.is_open() )
	{
		std::cerr << "Error: cannot create " << outname << std::endl;
		return 1;
	}

	outfile << replaceAll(buffer.str(), s1, s2);
	outfile.close();
	return 0;
}
