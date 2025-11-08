#ifndef CURE_HPP
# define CURE_HPP

# include "AMateria.hpp"

class Cure : public AMateria {

public:
	// --- OCF ---
	Cure(void);
	Cure(Cure const &src);
	Cure &operator=(Cure const &rhs);
	virtual ~Cure(void);

	// --- Member Functions ---
	virtual AMateria* clone() const;
	virtual void use(ICharacter& target);
};

#endif