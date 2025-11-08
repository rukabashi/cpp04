#include "WrongCat.hpp"

WrongCat::WrongCat(void) : WrongAnimal("WrongCat") {
	std::cout << "WrongCat: Default constructor called" << std::endl;
}
WrongCat::WrongCat(WrongCat const &src) : WrongAnimal(src) {
	std::cout << "WrongCat: Copy constructor called" << std::endl;
	*this = src;
}
WrongCat &WrongCat::operator=(WrongCat const &rhs) {
	std::cout << "WrongCat: Copy assignment operator called" << std::endl;
	WrongAnimal::operator=(rhs);
	return *this;
}
WrongCat::~WrongCat(void) {
	std::cout << "WrongCat: Destructor called" << std::endl;
}
void WrongCat::makeSound(void) const {
	std::cout << "Wrong Meow!" << std::endl;
}