#ifndef DOG_HPP
# define DOG_HPP

# include "Animal.hpp"

class Dog : public Animal {

public:
	// --- OCF ---
	Dog(void);
	Dog(Dog const &src);
	Dog &operator=(Dog const &rhs);
	virtual ~Dog(void);

	// --- Member Functions ---
	virtual void	makeSound(void) const; // オーバーライド
};

#endif