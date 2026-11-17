#ifndef WRONGANIMAL_H
#define WRONGANIMAL_H

#include <string>
class WrongAnimal{
	protected:
	std::string _type;

	public:
	WrongAnimal(void);
	WrongAnimal(const WrongAnimal &other);
	WrongAnimal &operator=(const WrongAnimal &other);
	virtual ~WrongAnimal(void);

	const std::string getType(void) const;
	void makeSound(void) const;
};

#endif