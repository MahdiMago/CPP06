#include "identify.hpp"
#include <random>

Base::~Base() {}

Base* Base::generate(void)
{
    int random_num = std::rand() % 3;
	if(random_num == 0)
		return (new A());
	else if(random_num == 1)
		return (new B());
	else
		return (new C());
	return nullptr;
}

void Base::identify(Base* p)
{
	if (dynamic_cast<A*>(p))
		std::cout << "Pointer is an instance of class A" << std::endl;
	else if (dynamic_cast<B*>(p))
		std::cout << "Pointer is an instance of class B" << std::endl;
	else if (dynamic_cast<C*>(p))
		std::cout << "Pointer is an instance of class C" << std::endl;
}

void Base::identify(Base& p)
{
	try
	{
		(void)dynamic_cast<A&>(p);
		std::cout << "Reference is an instance of class A" << std::endl;
		return;
	}
	catch(std::bad_cast &e){}
	try
	{
		(void)dynamic_cast<B&>(p);
		std::cout << "Reference is an instance of class B" << std::endl;
		return;
	}
	catch(std::bad_cast &e) {}
	try
	{
		(void)dynamic_cast<C&>(p);
		std::cout << "Reference is an instance of class C" << std::endl;
		return;
	}
	catch(std::bad_cast &e) { std::cout << "Unknown type." << std::endl;;}
}