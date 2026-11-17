#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

#include <string>
#include <iostream>
int main()
{
	std::cout << "==== Test: subject main ====" << std::endl;
	{
		const Animal* meta = new Animal();
	const Animal* j = new Dog();
	const Animal* i = new Cat();
	std::cout << j->getType() << " " << std::endl;
	std::cout << i->getType() << " " << std::endl;
	i->makeSound(); //will output the cat sound!
	j->makeSound();
	meta->makeSound();
	
	delete meta;
	delete j;
	delete i;
	}
	std::cout << std::endl << "==== Test: wrong animals ====" << std::endl;
	{
		const WrongAnimal* meta = new WrongAnimal();
		const WrongAnimal* i = new WrongCat();

		std::cout << i->getType() << " " << std::endl;
		i->makeSound();
		meta->makeSound();

		delete meta;
		delete i;
	}
	std::cout << std::endl << "==== Test: WrongCat without pointer ====" << std::endl;
	{
		WrongCat wc;
		wc.makeSound();
	}
	std::cout << std::endl << "==== Test: array of Animals ====" << std::endl;
	{
		const Animal* animals[4];
		animals[0] = new Dog();
		animals[1] = new Cat();
		animals[2] = new Dog();
		animals[3] = new Animal();
		std::cout << std::endl;
		for (int i = 0; i < 4; i++)
		{
			std::cout << animals[i]->getType() << ": ";
			animals[i]->makeSound();
		}
		std::cout << std::endl;
		for (int i = 0; i < 4; i++)
			delete animals[i];
	}
	std::cout << std::endl << "==== Test: copies ====" << std::endl;
	{
		Dog original;
		Dog copy(original);
		Cat cat1;
		Cat cat2;
		cat2 = cat1;
		std::cout << std::endl;
		copy.makeSound();
		cat2.makeSound();
		std::cout << std::endl;
	}
	return (0);
}