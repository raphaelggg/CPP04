#include "Animal.hpp"
#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongAnimal.hpp"
#include "WrongCat.hpp"

#include <string>
#include <iostream>
int main()
{
	// std::cout << "==== TEST: ABSTRACT CLASS ====" << std::endl;
	// {
	// 	Animal test;
	// }
	std::cout << "==== TEST: SUBJECT MAIN ====" << std::endl;
	{
	const Animal* j = new Dog();
	const Animal* i = new Cat();
	delete j;//should not create a leak
	delete i;
	}
	std::cout << std::endl << "==== TEST: ARRAY OF ANIMALS ====" << std::endl;
	{
		Animal* animals[4];
		std::cout << "--- creation ---" << std::endl;
		for (int i = 0; i < 4; i++){
			if (i < 4 / 2)
				animals[i] = new Dog();
			else
				animals[i] = new Cat();
		}
		std::cout << "--- sounds ---" << std::endl;
		for (int i = 0; i < 4; i++){
			std::cout << animals[i]->getType() << ": ";
			animals[i]->makeSound();
		}
		std::cout << "--- destruction ---" << std::endl;
		for (int i = 0; i < 4; i++){
			delete animals[i];
		}
	}
	std::cout << std::endl << "==== TEST: DEEP COPY (COPY CONSTRUCTOR) ====" << std::endl;
	{
		Dog a;
		a.setIdea(0, "eat");

		std::cout << "--- Dog b(a) ---" << std::endl;
		Dog b(a);
		std::cout << "b idea[0] after copy : " << b.getIdea(0) << std::endl;
		std::cout << "change idea[0] to \"sleep\"" << std::endl;
		a.setIdea(0, "sleep");
		std::cout << "a idea[0] : " << a.getIdea(0) << std::endl;
		std::cout << "b idea[0] : " << b.getIdea(0) << "  (still must be \"eat\")" << std::endl;
		std::cout << "--- end of scope ---" << std::endl;
	}
	std::cout << std::endl << "==== TEST: DEEP COPY (OPERATOR=) ====" << std::endl;
	{
		Cat a;
		Cat b;
		a.setIdea(0, "eat croquette");
		b.setIdea(0, "sleep all day");

		std::cout << "--- b = a ---" << std::endl;
		b = a;
		std::cout << "b idea[0] after asssignement : " << b.getIdea(0) << std::endl;
		std::cout << "--- change a idea[0] to \"ignore humans\" ---" << std::endl;
		a.setIdea(0, "ignore humans");
		std::cout << "a idea[0] : " << a.getIdea(0) << std::endl;
		std::cout << "b idea[0] : " << b.getIdea(0) << "  (still must be \"eat croquette\")" << std::endl;
		std::cout << "--- end of scope ---" << std::endl;
	}
	std::cout << std::endl << "==== TEST: LARGE COPY ====" << std::endl;
	{
		Dog a;
		for (int i = 0; i < 100; i++)
			a.setIdea(i, "idea");
		a.setIdea(0, "idea 0");
		a.setIdea(50, "idea 50");
		a.setIdea(99, "idea 99");

		Dog b(a);
		std::cout << "b idea[0] : " << b.getIdea(0) << std::endl;
		std::cout << "b idea[50] : " << b.getIdea(50) << std::endl;
		std::cout << "b idea[99] : " << b.getIdea(99) << std::endl;
		std::cout << "--- end of scope ---" << std::endl;
	}
	std::cout << std::endl << "==== TEST: OUT OF RANGE ====" << std::endl;
	{
		Cat c;
		std::cout << "--- Expected: Index out of range ---" << std::endl;
		c.setIdea(-1, "bad");
		c.setIdea(100, "bad");
		c.setIdea(15000, "bad");
		std::cout << "c idea[-1]  : " << c.getIdea(-1) << std::endl;
		std::cout << "c idea[100]  : " << c.getIdea(100) << std::endl;
		std::cout << "c idea[15000]  : " << c.getIdea(15000) << std::endl;
		std::cout << "--- first and last ---" << std::endl;
		c.setIdea(0, "first");
		c.setIdea(99, "last");
		std::cout << "c idea[0]  : " << c.getIdea(0) << std::endl;
		std::cout << "c idea[99]  : " << c.getIdea(99) << std::endl;
		std::cout << "--- end of scope ---" << std::endl;
	}
	return (0);
}