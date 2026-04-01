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

std::string Animal::getType() const {
	return _type;
}
