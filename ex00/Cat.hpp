#ifndef CAT_HPP
# define CAT_HPP

# include "Animal.hpp"

class Cat : public Animal {

public:
	// --- OCF ---
	Cat(void);
	Cat(Cat const &src);
	Cat &operator=(Cat const &rhs);
	virtual ~Cat(void);

	// --- Member Functions ---
	virtual void	makeSound(void) const; // オーバーライド
};

#endif