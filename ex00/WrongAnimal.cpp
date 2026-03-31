#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal() : _type("WrongAnimal") {
	std::cout << "WrongAnimal constructor ON.\n";
}

WrongAnimal::WrongAnimal(std::string t) : _type(t) {
	std::cout << "WrongAnimal constructor with type ON.\n";
}

WrongAnimal::~WrongAnimal() {
	std::cout << "WrongAnimal destructor OFF.\n";
}

void WrongAnimal::makeSound() const {
	std::cout << "Some generic Wronganimal sound.\n";
}

std::string WrongAnimal::getType() const {
	return _type;
}
