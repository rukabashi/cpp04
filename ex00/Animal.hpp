#ifndef ANIMAL_HPP
# define ANIMAL_HPP

# include <iostream>
# include <string>

class Animal {

protected:
	std::string _type;

public:
	// --- OCF ---
	Animal(void);
	Animal(std::string type);
	Animal(Animal const &src);
	Animal &operator=(Animal const &rhs);
	// ex01 でのリークを防ぐため、ex00 の時点でもデストラクタは virtual にすべき
	virtual ~Animal(void);

	// --- Member Functions ---
	std::string const	&getType(void) const;
	
	//
	virtual void	makeSound(void) const;
};

#endif