#include "Brain.hpp"

#include <iostream>

Brain::Brain(void){
	std::cout << "Brain: created by default" << std::endl;
}

Brain::Brain(const Brain &other){
	for (int i = 0; i < 100; i++)
		_ideas[i] = other._ideas[i];
	std::cout << "Brain: created by copy" << std::endl;
}

Brain &Brain::operator=(const Brain &other){
	if (this != &other){
		for (int i = 0; i < 100; i++)
			_ideas[i] = other._ideas[i];
	}
	std::cout << "Brain: operator= called" << std::endl;
	return (*this);
}

Brain::~Brain(void){
	std::cout << "Brain has been destroyed" << std::endl;
}

void Brain::setIdea(int index, const std::string &idea){
	if (index >= 0 && index < 100)
		_ideas[index] = idea;
	else{
		std::cerr << "Index out of range" << std::endl;
	}
}

std::string Brain::getIdea(int index) const{
	if (index >= 0 && index < 100)
		return (_ideas[index]);
	else{
		std::cerr << "Index out of range" << std::endl;
		return ("");
	}
}

