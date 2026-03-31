#include "Animal.hpp"

Animal::Animal() : _type("Animal") {
	std::cout << "Animal constructor ON.\n";
}

Animal::Animal(std::string t) : _type(t) {
	std::cout << "Animal constructor with type ON.\n";
}

Animal::~Animal() {
	std::cout << "Animal destructor.\n";
}

void Animal::makeSound() const {
	std::cout << "Some generic animal sound.\n";
}

std::string Animal::getType() const {
	return _type;
}
