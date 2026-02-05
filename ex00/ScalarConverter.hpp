#ifndef SCALARCONVERTER
#define SCALARCONVERTER

# include <iostream>
# include <string>
# include <cstdlib>
# include <climits>
# include <iomanip>
# include <cmath>

class ScalarConverter {
	private:
		ScalarConverter();
		ScalarConverter(const ScalarConverter &cpy);
		ScalarConverter &operator=(const ScalarConverter &rhs);
		~ScalarConverter();

		static bool isSpecial(const std::string& s);
		static bool isChar(const std::string& s);
		static bool isInt(const std::string& s);
		static bool isFloat(const std::string& s);
		static bool isDouble(const std::string& s);
		static void printImpossible();
		static void printAll(double d, bool special);

	public:
		static void convert(const std::string &input);
};

#endif
