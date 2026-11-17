#include "WrongAnimal.hpp"

#include <iostream>

WrongAnimal::WrongAnimal(void) : _type("Wrong Animal"){
	std::cout << "Wrong Animal: " << _type << " created by default" << std::endl;
}

WrongAnimal::WrongAnimal(const WrongAnimal &other) : _type(other._type){
	std::cout << "Wrong Animal: " << _type << " created by copy" << std::endl;
}

WrongAnimal &WrongAnimal::operator=(const WrongAnimal &other){
	if (this != &other)
		_type = other._type;
	std::cout << "Wrong Animal: " << _type << " assigned from " << other._type << std::endl;
	return (*this);
}

WrongAnimal::~WrongAnimal(void){
	std::cout << "Wrong Animal: " << _type << " has been destroyed" << std::endl;
}

const std::string WrongAnimal::getType(void) const{
	return (_type);
}

void WrongAnimal::makeSound(void) const{
	std::cout << "* Wrong animal sound *" << std::endl;
}