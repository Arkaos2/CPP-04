#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"


Dog::Dog() : Animal("Dog"){
	std::cout << "Dog constructor ON."  << std::endl;
}

void Dog::makeSound() const
{
	std::cout << "Wouf Wouf" << std::endl;
}

Dog::~Dog() {
	std::cout << "Dog Destructeur." << std::endl;
}
