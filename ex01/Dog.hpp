#ifndef DOG_H
#define DOG_H
#include "Animal.hpp"
#include "Brain.hpp"

#include <string>
class Dog : public Animal{
	private:
	Brain* _brain;

	public:
	Dog(void);
	Dog(const Dog &other);
	Dog &operator=(const Dog &other);
	virtual ~Dog(void);
	
	virtual void makeSound(void) const;
	std::string getIdea(int index) const;
	void setIdea(int index, const std::string &idea);
};

#endif