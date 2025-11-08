#include "Cat.hpp"

// --- OCF ---
Cat::Cat(void) : Animal("Cat") {
	std::cout << "Cat: Default constructor called" << std::endl;
}

Cat::Cat(Cat const &src) : Animal(src) {
	std::cout << "Cat: Copy constructor called" << std::endl;
	*this = src;
}

Cat &Cat::operator=(Cat const &rhs) {
	std::cout << "Cat: Copy assignment operator called" << std::endl;
	Animal::operator=(rhs);
	return *this;
}

Cat::~Cat(void) {
	std::cout << "Cat: Destructor called" << std::endl;
}

// --- Member Functions ---
void Cat::makeSound(void) const {
	std::cout << "Meow Meow!" << std::endl;
}