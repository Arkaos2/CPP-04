#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"

Dog::Dog() : Animal("Dog"), _brain(new Brain()){
	std::cout << "Dog constructor ON."  << std::endl;
}

Dog::Dog(const Dog& other) : Animal(other)
{
	_brain = new Brain(*other._brain);
}

Dog& Dog::operator=(const Dog& other) {
	if (this != &other) {
		Animal::operator=(other);
		delete _brain;
		_brain = new Brain(*other._brain);
	}
	return *this;
}

void Dog::makeSound() const
{
	std::cout << "Wouf Wouf" << std::endl;
}

Dog::~Dog() {
	std::cout << "Dog Destructeur." << std::endl;
	delete _brain;
}
