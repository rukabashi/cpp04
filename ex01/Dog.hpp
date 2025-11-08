#ifndef DOG_HPP
# define DOG_HPP

# include "Animal.hpp"
# include "Brain.hpp"

class Dog : public Animal {

private:
	Brain* _brain;

public:
	// --- OCF ---
	Dog(void);
	Dog(Dog const &src); // Deep copy
	Dog &operator=(Dog const &rhs); // Deep copy
	virtual ~Dog(void);

	// --- Member Functions ---
	virtual void	makeSound(void) const;
	
	// --- For Testing Deep Copy ---
	void setIdea(int i, std::string idea);
	std::string getIdea(int i) const;
};

#endif