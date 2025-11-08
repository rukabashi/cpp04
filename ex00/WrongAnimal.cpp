#include "WrongAnimal.hpp"

WrongAnimal::WrongAnimal(void) : _type("WrongAnimal") {
	std::cout << "WrongAnimal: Default constructor called" << std::endl;
}
WrongAnimal::WrongAnimal(std::string type) : _type(type) {
	std::cout << "WrongAnimal: Type constructor called" << std::endl;
}
WrongAnimal::WrongAnimal(WrongAnimal const &src) {
	std::cout << "WrongAnimal: Copy constructor called" << std::endl;
	*this = src;
}
WrongAnimal &WrongAnimal::operator=(WrongAnimal const &rhs) {
	std::cout << "WrongAnimal: Copy assignment operator called" << std::endl;
	if (this != &rhs) {
		this->_type = rhs._type;
	}
	return *this;
}
WrongAnimal::~WrongAnimal(void) {
	std::cout << "WrongAnimal: Destructor called" << std::endl;
}
std::string const &WrongAnimal::getType(void) const {
	return this->_type;
}
void WrongAnimal::makeSound(void) const {
	std::cout << "[WrongAnimal Sound]" << std::endl;
}