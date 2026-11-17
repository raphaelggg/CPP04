#include "Animal.hpp"
#include "Dog.hpp"

#include <iostream>
#include <string>

Dog::Dog(void) : Animal(){
	_type = "Dog";
	std::cout << "Dog: " << _type << " created by default" << std::endl;
}

Dog::Dog(const Dog &other) : Animal(other){
	std::cout << "Dog: " << _type << " created by copy" << std::endl;
}

Dog &Dog::operator=(const Dog &other){
	if (this != &other)
		Animal::operator=(other);
	std::cout << "Dog: " << _type << " assigned from " << other._type << std::endl; 
	return (*this);
}

Dog::~Dog(void){
	std::cout << "Dog: " << _type << " has been destroyed" << std::endl;
}

void Dog::makeSound(void) const{
	std::cout << "Ouaf Ouaf" << std::endl;
}