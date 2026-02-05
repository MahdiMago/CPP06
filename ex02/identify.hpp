#ifndef CLASSES_HPP
#define CLASSES_HPP

#include <cstdlib>
#include <iostream>

class Base
{
	public:
		virtual ~Base(void);
		static Base * generate(void);
		static void identify(Base* p);
		static void identify(Base& p);
};

class A : public Base {};

class B : public Base {};

class C : public Base {};
#endif