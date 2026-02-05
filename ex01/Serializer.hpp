#ifndef SERIALIZER_HPP
# define SERIALIZER_HPP

# include <stdint.h>
# include <string>
# include <iostream>

struct Data {
	int			id;
	std::string	name;
	double		value;
};

class Serializer {
private:
	Serializer();
	Serializer(const Serializer& src);
	~Serializer();
	Serializer& operator=(const Serializer& rhs);

public:
	static uintptr_t serialize(Data* ptr);
	static Data* deserialize(uintptr_t raw);
};

#endif