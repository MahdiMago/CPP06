#include "Serializer.hpp"

Serializer::Serializer()
{
	std::cout << "Serializer Constructor called" << std::endl;
}

Serializer::Serializer(const Serializer& src)
{
	(void)src;
	std::cout << "Serializer Copy Constructor called" << std::endl;
}

Serializer::~Serializer()
{
	std::cout << "Serializer Destroyer called" << std::endl;
}

Serializer &Serializer::operator=(const Serializer& rhs)
{
	(void)rhs;
	std::cout << "Serializer Copy Operator called" << std::endl;
	return (*this);
}

uintptr_t Serializer::serialize(Data* ptr) {
	return reinterpret_cast<uintptr_t>(ptr);
}

Data* Serializer::deserialize(uintptr_t raw) {
	return reinterpret_cast<Data*>(raw);
}