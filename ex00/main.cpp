#include "ScalarConverter.hpp"

int main()
{
	std::string tests[] = {
		"a",
		"Z",
		"%",
		"0",

		"0",
		"42",
		"-42",
		"2147483647",
		"-2147483648",
		"2147483648",

		"0.0f",
		"42.0f",
		"-4.2f",
		"4.2f",
		"nanf",
		"+inff",
		"-inff",

		"0.0",
		"42.0",
		"-4.2",
		"4.2",
		"nan",
		"+inf",
		"-inf",

		"",
		" ",
		"abc",
		"42ff",
		".",
		"f",
		".f",
		"++42",
		"--42",
		"42.",
		".42"
	};

	int size = sizeof(tests) / sizeof(tests[0]);

	for (int i = 0; i < size; i++)
	{
		std::cout << "==============================" << std::endl;
		std::cout << "Input: \"" << tests[i] << "\"" << std::endl;
		std::cout << "------------------------------" << std::endl;
		ScalarConverter::convert(tests[i]);
		std::cout << std::endl;
	}

	return 0;
}
