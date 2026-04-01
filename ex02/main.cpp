#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongCat.hpp"

int main()
{
	const Animal* array[10];
	for (int i = 0; i < 5; i++)
		array[i] = new Cat();
	std::cout << std::endl;
	for (int j = 5; j < 10; j++)
		array[j] = new Dog();
	std::cout << std::endl;
	for (int k = 0; k < 10; k++)
		array[k]->makeSound();
	std::cout << std::endl;
	for (int l = 0; l < 10; l++)
		delete array[l];

	return 0;
}


