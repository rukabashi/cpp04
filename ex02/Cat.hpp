#ifndef CAT_HPP
# define CAT_HPP

# include "Animal.hpp"
# include "Brain.hpp"

class Cat : public Animal {

private:
	Brain* _brain;

public:
	// --- OCF ---
	Cat(void);
	Cat(Cat const &src); // Deep copy
	Cat &operator=(Cat const &rhs); // Deep copy
	virtual ~Cat(void);

	// --- Member Functions ---
	virtual void	makeSound(void) const;

	// --- For Testing Deep Copy ---
	void setIdea(int i, std::string idea);
	std::string getIdea(int i) const;
};

#endif