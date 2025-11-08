#ifndef ICE_HPP
# define ICE_HPP

# include "AMateria.hpp"

class Ice : public AMateria {

public:
	// --- OCF ---
	Ice(void);
	Ice(Ice const &src);
	Ice &operator=(Ice const &rhs);
	virtual ~Ice(void);

	// --- Member Functions ---
	virtual AMateria* clone() const;
	virtual void use(ICharacter& target);
};

#endif