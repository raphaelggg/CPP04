#include "Animal.hpp"
#include "Dog.hpp"

#include <iostream>
#include <string>

Dog::Dog(void) : Animal(){
	_type = "Dog";
	_brain = new Brain;
	std::cout << "Dog: " << _type << " created by default" << std::endl;
}

Dog::Dog(const Dog &other) : Animal(other){
	_brain = new Brain(*other._brain);
	std::cout << "Dog: " << _type << " created by copy" << std::endl;
}

Dog &Dog::operator=(const Dog &other){
	if (this != &other){
		Animal::operator=(other);
		*_brain = *other._brain;
	}
	std::cout << "Dog: " << _type << " assigned from " << other._type << std::endl; 
	return (*this);
}

Dog::~Dog(void){
	std::cout << "Dog: " << _type << " has been destroyed" << std::endl;
	delete _brain;
}

void Dog::makeSound(void) const{
	std::cout << "Ouaf Ouaf" << std::endl;
}

void Dog::setIdea(int index, const std::string &idea){
	_brain->setIdea(index, idea);
}

std::string Dog::getIdea(int index) const{
	return (_brain->getIdea(index));
}