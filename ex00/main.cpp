#include "Dog.hpp"
#include "Cat.hpp"
#include "WrongCat.hpp"

int main()
{
	std::cout << "--- PDF Tests (Correct) ---" << std::endl;
	const Animal* meta = new Animal();
	const Animal* j = new Dog();
	const Animal* i = new Cat();
	
	std::cout << j->getType() << " " << std::endl;
	std::cout << i->getType() << " " << std::endl;
	i->makeSound(); // Cat sound
	j->makeSound(); // Dog sound
	meta->makeSound(); // Animal sound
	
	delete meta;
	delete j;
	delete i;

	std::cout << "\n--- Wrong Tests (No Virtual) ---" << std::endl;
	const WrongAnimal* wrongMeta = new WrongAnimal();
	const WrongAnimal* wrongI = new WrongCat();

	std::cout << wrongI->getType() << " " << std::endl;
	wrongI->makeSound(); // WrongAnimal sound
	wrongMeta->makeSound(); // WrongAnimal sound

	delete wrongMeta;
	delete wrongI; //
	
	return 0;
}