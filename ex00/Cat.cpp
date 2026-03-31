#include "Cat.hpp"

Cat::Cat() : Animal("Cat"){
	std::cout << "Cat Constructor ON." << std::endl;
}

void Cat::makeSound() const
{
	std::cout << "Miaow" << std::endl;
}

Cat::~Cat() {
	std::cout << "Cat Destructeur." << std::endl;
}
