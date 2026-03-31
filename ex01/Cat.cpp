#include "Cat.hpp"

Cat::Cat() : Animal("Cat") , _brain(new Brain()){
	std::cout << "Cat Constructor ON." << std::endl;
}

Cat::Cat(const Cat& other) : Animal(other)
{
	_brain = new Brain(*other._brain);
}

Cat& Cat::operator=(const Cat& other) {
	if (this != &other) {
		Animal::operator=(other);
		delete _brain;
		_brain = new Brain(*other._brain);
	}
	return *this;
}
void Cat::makeSound() const
{
	std::cout << "Miaow" << std::endl;
}

Cat::~Cat() {
	std::cout << "Cat Destructeur." << std::endl;
	delete _brain;
}
