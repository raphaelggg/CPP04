#ifndef CAT_H
#define CAT_H

#include "Animal.hpp"
#include "Brain.hpp"
class Cat : public Animal{
	private:
	Brain* _brain;

	public:
	Cat(void);
	Cat(const Cat &other);
	Cat &operator=(const Cat &other);
	virtual ~Cat(void);

	virtual void makeSound(void) const;
	std::string getIdea(int index) const;
	void setIdea(int index, const std::string &idea);
};

#endif