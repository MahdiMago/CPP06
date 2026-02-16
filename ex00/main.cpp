#include "ScalarConverter.hpp"

int main(int ac, char **av)
{

	if (ac != 2)
	{
		std::cerr << "Usage: ./program <input>" << std::endl;
		return (1);
	}

	std::string test = av[1];

	std::cout << "==============================" << std::endl;
	std::cout << "Input: \"" << test << "\"" << std::endl;
	std::cout << "------------------------------" << std::endl;
	ScalarConverter::convert(test);
	std::cout << std::endl;

	return 0;
}
