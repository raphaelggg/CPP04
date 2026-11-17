#ifndef ANIMAL_H
#define ANIMAL_H

#include <string>
class Animal{
	protected:
	std::string _type;

	public:
	Animal(void);
	Animal(const Animal &other);
	Animal &operator=(const Animal &other);
	virtual ~Animal(void);

	const std::string getType(void) const;
	virtual void makeSound(void) const = 0;
};

#endif