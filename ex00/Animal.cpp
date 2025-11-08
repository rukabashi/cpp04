#include "Animal.hpp"

// --- OCF ---
Animal::Animal(void) : _type("Animal") {
	std::cout << "Animal: Default constructor called" << std::endl;
}

Animal::Animal(std::string type) : _type(type) {
	std::cout << "Animal: Type constructor called" << std::endl;
}

Animal::Animal(Animal const &src) {
	std::cout << "Animal: Copy constructor called" << std::endl;
	*this = src;
}

Animal &Animal::operator=(Animal const &rhs) {
	std::cout << "Animal: Copy assignment operator called" << std::endl;
	if (this != &rhs) {
		this->_type = rhs._type;
	}
	return *this;
}

Animal::~Animal(void) {
	std::cout << "Animal: Destructor called" << std::endl;
}

// --- Member Functions ---
std::string const &Animal::getType(void) const {
	return this->_type;
}

void Animal::makeSound(void) const {
	std::cout << "[Animal Sound]" << std::endl;
}