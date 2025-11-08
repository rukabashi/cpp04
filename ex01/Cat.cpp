#include "Cat.hpp"

// --- OCF ---
Cat::Cat(void) : Animal("Cat") {
	std::cout << "Cat: Default constructor called" << std::endl;
	this->_brain = new Brain();
}

Cat::Cat(Cat const &src) : Animal(src) {
	std::cout << "Cat: Copy constructor called" << std::endl;
	this->_brain = new Brain(*src._brain); // ディープコピー
}

Cat &Cat::operator=(Cat const &rhs) {
	std::cout << "Cat: Copy assignment operator called" << std::endl;
	if (this != &rhs) {
		Animal::operator=(rhs);
		delete this->_brain; // 古い Brain を削除
		this->_brain = new Brain(*rhs._brain); // 新しくディープコピー
	}
	return *this;
}

Cat::~Cat(void) {
	std::cout << "Cat: Destructor called" << std::endl;
	delete this->_brain;
}

// --- Member Functions ---
void Cat::makeSound(void) const {
	std::cout << "Meow Meow!" << std::endl;
}

void Cat::setIdea(int i, std::string idea) {
	if (i >= 0 && i < 100)
		this->_brain->ideas[i] = idea;
}

std::string Cat::getIdea(int i) const {
	if (i >= 0 && i < 100)
		return this->_brain->ideas[i];
	return "";
}