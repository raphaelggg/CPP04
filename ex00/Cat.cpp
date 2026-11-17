#include "Animal.hpp"
#include "Cat.hpp"

#include <iostream>
#include <string>

Cat::Cat(void) : Animal(){
	_type = "Cat";
	std::cout << "Cat: " << _type << " created by default" << std::endl;
}

Cat::Cat(const Cat &other) : Animal(other){
	std::cout << "Cat: " << _type << " created by copy" << std::endl;
}

Cat &Cat::operator=(const Cat &other){
	if (this != &other)
		Animal::operator=(other);
	std::cout << "Cat: " << _type << " assigned form " << other._type << std::endl;
	return (*this);
}

Cat::~Cat(void){
	std::cout << "Cat: " << _type << " has been destroyed" << std::endl;
}

void Cat::makeSound(void) const{
	std::cout << "Miaou" << std::endl;
}