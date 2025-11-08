#include "Cure.hpp"

// --- OCF ---
Cure::Cure(void) : AMateria("cure") {}

Cure::Cure(Cure const &src) : AMateria(src) {}

Cure &Cure::operator=(Cure const &rhs) {
	AMateria::operator=(rhs);
	return *this;
}

Cure::~Cure(void) {}

// --- Member Functions ---
AMateria* Cure::clone() const {
	return new Cure(*this);
}

void Cure::use(ICharacter& target) {
	//
	std::cout << "* heals " << target.getName() << "'s wounds *" << std::endl;
}