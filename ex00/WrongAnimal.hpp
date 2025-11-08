#ifndef WRONGANIMAL_HPP
# define WRONGANIMAL_HPP

# include <iostream>
# include <string>

class WrongAnimal {

protected:
	std::string _type;

public:
	WrongAnimal(void);
	WrongAnimal(std::string type);
	WrongAnimal(WrongAnimal const &src);
	WrongAnimal &operator=(WrongAnimal const &rhs);
	~WrongAnimal(void); // virtual ではない

	std::string const	&getType(void) const;
	void	makeSound(void) const; // virtual ではない
};

#endif