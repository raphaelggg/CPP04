#include "Animal.hpp"

#include <iostream>
#include <string>

Animal::Animal(void) : _type("Unnamed animal"){
	std::cout << "Animal: " << _type << " created by default" << std::endl;
}

Animal::Animal(const Animal &other) : _type(other._type){
	std::cout << "Animal: " << _type << " created by copy" << std::endl;
}

Animal &Animal::operator=(const Animal &other){
	if (this != &other)
		_type = other._type;
	std::cout << "Animal: " << _type << " assigned from " << other._type << std::endl;
	return (*this);
}

Animal::~Animal(void){
	std::cout << "Animal: " << _type << " has been destroyed" << std::endl;
}

const std::string Animal::getType(void) const{
	return (_type);
}

void Animal::makeSound(void) const{
	std::cout << "* Generic animal sound *" << std::endl;
}