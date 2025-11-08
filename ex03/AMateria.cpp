#include "AMateria.hpp"

// --- OCF ---
AMateria::AMateria(void) : _type("default") {}

AMateria::AMateria(std::string const & type) : _type(type) {}

AMateria::AMateria(AMateria const &src) {
	*this = src;
}

AMateria &AMateria::operator=(AMateria const &rhs) {
	if (this != &rhs) {
		//
	}
	return *this;
}

AMateria::~AMateria(void) {}

// --- Member Functions ---
std::string const & AMateria::getType() const {
	return this->_type;
}

void AMateria::use(ICharacter& target) {
	(void)target;
	std::cout << "* AMateria default use (should not happen) *" << std::endl;
}