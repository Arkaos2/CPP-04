#include "WrongCat.hpp"

WrongCat::WrongCat() : WrongAnimal("WrongCat"){
	std::cout << "WrongCat Constructor ON." << std::endl;
}

void WrongCat::makeSound() const
{
	std::cout << "Miaow" << std::endl;
}

WrongCat::~WrongCat() {
	std::cout << "Cat Destructeur." << std::endl;
}
