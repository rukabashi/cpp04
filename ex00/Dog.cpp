#include "Dog.hpp"

// --- OCF ---
Dog::Dog(void) : Animal("Dog") {
	std::cout << "Dog: Default constructor called" << std::endl;
}

Dog::Dog(Dog const &src) : Animal(src) {
	std::cout << "Dog: Copy constructor called" << std::endl;
	*this = src;
}

Dog &Dog::operator=(Dog const &rhs) {
	std::cout << "Dog: Copy assignment operator called" << std::endl;
	Animal::operator=(rhs); // 親クラスの代入
	return *this;
}

Dog::~Dog(void) {
	std::cout << "Dog: Destructor called" << std::endl;
}

// --- Member Functions ---
void Dog::makeSound(void) const {
	std::cout << "Woof Woof!" << std::endl;
}