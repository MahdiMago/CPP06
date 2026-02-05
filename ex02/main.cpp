#include "identify.hpp"
#include <ctime>

int main()
{
	std::srand(std::time(0));

	std::cout << "--- Test 1: Random Generation and Identification ---" << std::endl;
	for (int i = 0; i < 5; i++)
	{
		std::cout << "Iteration " << i + 1 << ":" << std::endl;
		
		Base* instance = Base::generate();

		std::cout << "  Identify(Base*): ";
		Base::identify(instance);

		std::cout << "  Identify(Base&): ";
		Base::identify(*instance);

		delete instance;
		std::cout << "-----------------------------------" << std::endl;
	}

	std::cout << "\n--- Test 2: NULL Pointer Test ---" << std::endl;
	Base* nullPtr = NULL;
	std::cout << "  Identify(NULL): ";
	Base::identify(nullPtr);

	return 0;
}