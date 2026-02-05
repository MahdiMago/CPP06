#include "ScalarConverter.hpp"

ScalarConverter::ScalarConverter() {}
ScalarConverter::ScalarConverter(const ScalarConverter &cpy) { (void)cpy; }
ScalarConverter &ScalarConverter::operator=(const ScalarConverter &rhs)
{
	(void)rhs;
	return *this;
}
ScalarConverter::~ScalarConverter() {}

bool ScalarConverter::isSpecial(const std::string& s)
{
	return (s == "nan" || s == "nanf"
		|| s == "+inf" || s == "-inf"
		|| s == "+inff" || s == "-inff");
}

bool ScalarConverter::isChar(const std::string& s)
{
	if (s.length() != 1)
		return false;
	if (!std::isprint(s[0]))
		return false;
	if (std::isdigit(s[0]))
		return false;
	if (s[0] == '.' || s[0] == 'f')
		return false;
	return true;
}


bool ScalarConverter::isInt(const std::string& s)
{
	char* end;
	long val = std::strtol(s.c_str(), &end, 10);
	return (*end == '\0' && val >= INT_MIN && val <= INT_MAX);
}

bool ScalarConverter::isFloat(const std::string& s)
{
	if (s.length() < 3 || s[s.length() - 1] != 'f')
		return false;
	char* end;
	std::strtof(s.c_str(), &end);
	return (end == s.c_str() + s.length() - 1);
}

bool ScalarConverter::isDouble(const std::string& s)
{
	if (s[0] == '.')
		return false;

	char* end;
	std::strtod(s.c_str(), &end);
	return (*end == '\0' && s.find('.') != std::string::npos);
}


void ScalarConverter::printImpossible()
{
	std::cout << "char: impossible" << std::endl;
	std::cout << "int: impossible" << std::endl;
	std::cout << "float: impossible" << std::endl;
	std::cout << "double: impossible" << std::endl;
}

void ScalarConverter::printAll(double d, bool special)
{
	std::cout << "char: ";
	if (special || d < 0 || d > 127 || !std::isprint(static_cast<char>(d)))
		std::cout << "impossible" << std::endl;
	else
		std::cout << "'" << static_cast<char>(d) << "'" << std::endl;

	std::cout << "int: ";
	if (special || d < INT_MIN || d > INT_MAX)
		std::cout << "impossible" << std::endl;
	else
		std::cout << static_cast<int>(d) << std::endl;

	std::cout << std::fixed << std::setprecision(1);
	if (std::isnan(d))
	{
		std::cout << "float: nanf" << std::endl;
		std::cout << "double: nan" << std::endl;
	}
	else if (std::isinf(d))
	{
		std::cout << "float: " << (d < 0 ? "-inff" : "+inff") << std::endl;
		std::cout << "double: " << (d < 0 ? "-inf" : "+inf") << std::endl;
	}
	else
	{
		std::cout << "float: " << static_cast<float>(d) << "f" << std::endl;
		std::cout << "double: " << d << std::endl;
	}
}

/* Conversion */

void ScalarConverter::convert(const std::string &input)
{
	if (input.empty())
	{
		printImpossible();
		return;
	}

	if (isSpecial(input))
	{
		double d = std::strtod(input.c_str(), NULL);
		printAll(d, true);
		return;
	}

	if (isChar(input))
	{
		printAll(static_cast<double>(input[0]), false);
		return;
	}

	if (isInt(input))
	{
		printAll(static_cast<double>(std::atoi(input.c_str())), false);
		return;
	}

	if (isFloat(input))
	{
		printAll(static_cast<double>(std::atof(input.c_str())), false);
		return;
	}

	if (isDouble(input))
	{
		printAll(std::atof(input.c_str()), false);
		return;
	}

	printImpossible();
}
