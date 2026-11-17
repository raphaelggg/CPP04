#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

#include <iostream>

WrongCat::WrongCat(void) : WrongAnimal(){
	_type = "Wrong Cat";
	std::cout << "Wrong Cat: " << _type << " created by default" << std::endl;
}

WrongCat::WrongCat(const WrongCat &other) : WrongAnimal(other){
	std::cout << "Wrong Cat: " << _type << " created by copy" << std::endl;
}

WrongCat &WrongCat::operator=(const WrongCat &other){
	if (this != &other)
		WrongAnimal::operator=(other);
	std::cout << "Wrong Cat: " << _type << " assigned from " << other._type << std::endl;
	return (*this);
}

WrongCat::~WrongCat(void){
	std::cout << "Wrong Cat: " << _type << " has been destroyed" << std::endl; 
}

void WrongCat::makeSound(void) const{
	std::cout << "Roarrrr... not a cat sound" << std::endl;
}