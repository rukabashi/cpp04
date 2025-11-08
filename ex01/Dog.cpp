#include "Dog.hpp"

// --- OCF ---
Dog::Dog(void) : Animal("Dog") {
	std::cout << "Dog: Default constructor called" << std::endl;
	this->_brain = new Brain();
}

Dog::Dog(Dog const &src) : Animal(src) {
	std::cout << "Dog: Copy constructor called" << std::endl;
	this->_brain = new Brain(*src._brain); // ディープコピー
}

Dog &Dog::operator=(Dog const &rhs) {
	std::cout << "Dog: Copy assignment operator called" << std::endl;
	if (this != &rhs) {
		Animal::operator=(rhs);
		delete this->_brain; // 古い Brain を削除
		this->_brain = new Brain(*rhs._brain); // 新しくディープコピー
	}
	return *this;
}

Dog::~Dog(void) {
	std::cout << "Dog: Destructor called" << std::endl;
	delete this->_brain;
}

// --- Member Functions ---
void Dog::makeSound(void) const {
	std::cout << "Woof Woof!" << std::endl;
}

void Dog::setIdea(int i, std::string idea) {
	if (i >= 0 && i < 100)
		this->_brain->ideas[i] = idea;
}

std::string Dog::getIdea(int i) const {
	if (i >= 0 && i < 100)
		return this->_brain->ideas[i];
	return "";
}