#include <iostream>
#include "Serializer.hpp"

int main() {
	Data myData;
	myData.id = 1;
	myData.name = "Test Object";
	myData.value = 42.42;

	Data* ptr = &myData;
	uintptr_t raw = Serializer::serialize(ptr);
	Data* result = Serializer::deserialize(raw);

	std::cout << "Original pointer: " << ptr << std::endl;
	std::cout << "Serialized value: " << raw << std::endl;
	std::cout << "Deserialized ptr: " << result << std::endl;

	if (result == ptr) {
		std::cout << "Success: Pointers are equal." << std::endl;
		std::cout << "Data check: " << result->name << std::endl;
	} else {
		std::cout << "Error: Pointers are different." << std::endl;
	}

	return 0;
}