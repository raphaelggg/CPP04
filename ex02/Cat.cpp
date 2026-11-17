#include "Animal.hpp"
#include "Cat.hpp"

#include <iostream>
#include <string>

Cat::Cat(void) : Animal(){
	_type = "Cat";
	_brain = new Brain;
	std::cout << "Cat: " << _type << " created by default" << std::endl;
}

Cat::Cat(const Cat &other) : Animal(other){
	_brain = new Brain(*other._brain);
	std::cout << "Cat: " << _type << " created by copy" << std::endl;
}

Cat &Cat::operator=(const Cat &other){
	if (this != &other){
		Animal::operator=(other);
		*_brain = *other._brain;
	}
	std::cout << "Cat: " << _type << " assigned from " << other._type << std::endl; 
	return (*this);
}

Cat::~Cat(void){
	std::cout << "Cat: " << _type << " has been destroyed" << std::endl;
	delete _brain;
}

void Cat::makeSound(void) const{
	std::cout << "Miaou" << std::endl;
}

void Cat::setIdea(int index, const std::string &idea){
	_brain->setIdea(index, idea);
}

std::string Cat::getIdea(int index) const{
	return (_brain->getIdea(index));
}