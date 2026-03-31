#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongCat.hpp"

int main()
{
	const Animal* meta = new Animal();
	const Animal* j = new Dog();
	const Animal* i = new Cat();

	std::cout << j->getType() << std::endl;
	std::cout << i->getType() << std::endl;
	i->makeSound();
	j->makeSound();
	meta->makeSound();
	delete meta;
	delete j;
	delete i;

	std::cout << std::endl;
	std::cout << std::endl;

	const WrongAnimal* mta = new WrongAnimal();
	const WrongAnimal* o = new WrongCat();
	std::cout << mta->getType() << std::endl;
	std::cout << o->getType() << std::endl;
	o->makeSound();
	mta->makeSound();
	delete mta;
	delete o;
	return 0;
}

